#pragma once

using namespace System;
using namespace MySql::Data::MySqlClient;

namespace VSSUARMS {
	public ref class DBConnection
	{
	public:
		static MySqlConnection^ GetConnection()
		{
			String^ username = Environment::GetEnvironmentVariable("UARMS_DB_USER");
			String^ password = Environment::GetEnvironmentVariable("UARMS_DB_PASSWORD");

			if (String::IsNullOrEmpty(username))
				username = "root";
			if (password == nullptr)
				password = "";

			MySqlConnectionStringBuilder^ builder = gcnew MySqlConnectionStringBuilder();
			builder->Server = "localhost";
			builder->Port = 3306;
			builder->Database = "uarms";
			builder->UserID = username;
			builder->Password = password;

			MySqlConnection^ sqlConn = gcnew MySqlConnection();
			sqlConn->ConnectionString = builder->ConnectionString;
			return sqlConn;
		}
	};
}
