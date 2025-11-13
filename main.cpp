#include "Employee.h"
#include "SalariedEmployee.h"
#include "SalesEmployee.h"     // Make sure this is the header that inherits from SalariedEmployee
#include "WagedEmployee.h"
#include "Date.h"
#include "Address.h"

#include <iostream>
#include <string>

using namespace std;

void prompt(const char* message, string& variable);
void prompt(const char* message, int& number);
void prompt(const char* message, double& number);

int main() {
    while (true) {
        cout << endl;
        cout << "1. Waged Employee" << endl;
        cout << "2. Salaried Employee" << endl;
        cout << "3. Sales Employee" << endl;
        cout << "4. List" << endl;
        cout << "5. Exit" << endl << endl;
        cout << "Choose an Employee or an Action: ";

        char c;
        cin >> c;
        cin.ignore(); // discard leftover '\n' so getline() works

        string name;     // shared fields for all employee types
        int year;
        int month;
        int day;
        string street;
        string city;

        switch (c) {
        case '1': {  // Waged employee
            double wage;
            double hours;

            prompt("Name", name);
            prompt("Wage", wage);
            prompt("Hours", hours);
            prompt("Year", year);
            prompt("Month", month);
            prompt("Day", day);
            prompt("Street", street);
            prompt("City", city);

            WagedEmployee* we = new WagedEmployee(name, year, month, day, wage, hours);
            we->setAddress(street, city);
            cout << *we << endl;

            // Later: push 'we' into a vector<Employee*> so you can list them
            break;
        }

        case '2': {  // Salaried employee
            double salary;

            prompt("Name", name);
            prompt("Salary", salary);
            prompt("Year", year);
            prompt("Month", month);
            prompt("Day", day);
            prompt("Street", street);
            prompt("City", city);

            SalariedEmployee* se = new SalariedEmployee(name, year, month, day, salary);
            se->setAddress(street, city);
            cout << *se << endl;

            // Later: push 'se' into a vector<Employee*>
            break;
        }

        case '3': {  // Sales employee
            double salary;
            double commission;
            double sales;

            prompt("Name", name);
            prompt("Salary", salary);
            prompt("Commission", commission);
            prompt("Sales", sales);
            prompt("Year", year);
            prompt("Month", month);
            prompt("Day", day);
            prompt("Street", street);
            prompt("City", city);

            SalesEmployee* se = new SalesEmployee(name, year, month, day,
                                                  salary, commission, sales);
            se->setAddress(street, city);
            cout << *se << endl;

            // Later: push 'se' into a vector<Employee*>
            break;
        }

        case '4':
            cout << "Create a vector. Each time another employee is added, "
                 << "add them to the vector. Then, display all the employees "
                 << "in this section." << endl;
            break;

        case '5':
            exit(0);

        default:
            cout << "Invalid choice. Please select 1–5." << endl;
            break;
        }
    }

    return 0;
}

void prompt(const char* message, string& variable) {
    cout << message << ": ";
    getline(cin, variable);
}

void prompt(const char* message, int& number) {
    cout << message << ": ";
    cin >> number;
    cin.ignore(); // discard '\n' after the number
}

void prompt(const char* message, double& number) {
    cout << message << ": ";
    cin >> number;
    cin.ignore(); // discard '\n' after the number
}
