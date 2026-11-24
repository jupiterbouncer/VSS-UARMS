#pragma once
// Centralizes the connection string so it isn't repeated in every form.

using namespace System;
using namespace MySql::Data::MySqlClient;

namespace VSSUARMS {
    public ref class DBConnection {
    public:
        static MySqlConnection^ GetConnection() {
            MySqlConnection^ conn = gcnew MySqlConnection();
            conn->ConnectionString =
                "datasource=localhost;port=3306;username=root;password=demiladesubair;database=academicrecords";
            return conn;
        }
    };
}