#pragma once

using namespace System;
using namespace MySql::Data::MySqlClient;

namespace VSSUARMS {
    public ref class DBConnection {
    public:
        static MySqlConnection^ GetConnection() {
            MySqlConnectionStringBuilder^ builder = gcnew MySqlConnectionStringBuilder();
            builder->Server = "localhost";
            builder->Port = 3306;
            builder->Database = "uarms";
            String^ user = Environment::GetEnvironmentVariable("UARMS_DB_USER");
            String^ password = Environment::GetEnvironmentVariable("UARMS_DB_PASSWORD");
            if (String::IsNullOrEmpty(user)) user = "root";
            if (password == nullptr) password = "";
            builder->UserID = user;
            builder->Password = password;
            return gcnew MySqlConnection(builder->ConnectionString);
        }
    };
}
