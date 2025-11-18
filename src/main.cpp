#include <iostream>
#include <mysql_driver.h>
#include <mysql_connection.h>
#include <cppconn/statement.h>
#include <cppconn/resultset.h>
#include <cppconn/exception.h>

int main() {
    sql::mysql::MySQL_Driver* driver;
    sql::Connection* con;
    sql::Statement* stmt;
    sql::ResultSet* res;

    driver = sql::mysql::get_mysql_driver_instance();
    con = driver->connect("mysql.eecs.ku.edu", "348f25_j012w062", "Uep4ke9f");
    stmt = con->createStatement();
    stmt->execute("USE 348f25_j012w062");

    

    delete res;
    delete stmt;
    delete con;
}