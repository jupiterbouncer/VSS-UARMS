#pragma once
#include "DBConnection.h"
#include "UserSession.h"

using namespace System;
using namespace System::Security::Cryptography;

namespace VSSUARMS {
    public ref class AuthService abstract sealed {
    private:
        static array<Byte>^ FromHex(String^ hex) {
            if (hex->Length % 2 != 0) throw gcnew FormatException();
            array<Byte>^ bytes = gcnew array<Byte>(hex->Length / 2);
            for (int i = 0; i < bytes->Length; i++)
                bytes[i] = Convert::ToByte(hex->Substring(i * 2, 2), 16);
            return bytes;
        }

        // Format used by database/seed_data.sql:
        // pbkdf2-sha256$iterations$salt_hex$hash_hex
        static bool VerifyPassword(String^ password, String^ storedHash) {
            try {
                array<String^>^ parts = storedHash->Split(gcnew array<Char>{ '$' });
                int iterations;
                if (parts->Length != 4 || parts[0] != "pbkdf2-sha256" ||
                    !Int32::TryParse(parts[1], iterations) || iterations < 100000 || iterations > 2000000)
                    return false;
                array<Byte>^ salt = FromHex(parts[2]);
                array<Byte>^ expected = FromHex(parts[3]);
                if (salt->Length < 16 || expected->Length != 32) return false;
                Rfc2898DeriveBytes^ kdf = gcnew Rfc2898DeriveBytes(password, salt, iterations, HashAlgorithmName::SHA256);
                array<Byte>^ actual;
                try { actual = kdf->GetBytes(expected->Length); }
                finally { delete kdf; }
                int difference = 0;
                for (int i = 0; i < expected->Length; i++) difference |= actual[i] ^ expected[i];
                return difference == 0;
            }
            catch (ArgumentException^) { return false; }
            catch (FormatException^) { return false; }
            catch (OverflowException^) { return false; }
        }
    public:
        static UserSession^ Login(String^ username, String^ password) {
            MySqlConnection^ conn = DBConnection::GetConnection();
            UserSession^ session = nullptr;
            String^ hash = nullptr;
            try {
                conn->Open();
                MySqlCommand^ cmd = gcnew MySqlCommand(
                    "SELECT p.ID, CONCAT(p.FirstName, ' ', p.LastName) AS FullName, "
                    "p.Role, u.PasswordHash FROM Users u JOIN Persons p ON p.ID=u.PersonID "
                    "WHERE u.Username=@username AND u.IsActive=1 AND ("
                    "(p.Role='Faculty' AND EXISTS (SELECT 1 FROM Faculty f WHERE f.ID=p.ID)) OR "
                    "(p.Role='Admin' AND EXISTS (SELECT 1 FROM Admins a WHERE a.ID=p.ID)) OR "
                    "(p.Role='Student' AND EXISTS (SELECT 1 FROM Students s WHERE s.ID=p.ID AND s.Status<>'Withdrawn'))) ", conn);
                try {
                    cmd->Parameters->AddWithValue("@username", username);
                    MySqlDataReader^ reader = cmd->ExecuteReader();
                    try {
                        if (reader->Read()) {
                            hash = reader["PasswordHash"]->ToString();
                            session = gcnew UserSession(Convert::ToInt32(reader["ID"]),
                                reader["FullName"]->ToString(), reader["Role"]->ToString());
                        }
                    }
                    finally { delete reader; }
                }
                finally { delete cmd; }
            }
            finally { delete conn; }
            if (session != nullptr && VerifyPassword(password, hash)) return session;
            return nullptr;
        }
    };
}
