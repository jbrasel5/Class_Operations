// Sample Input
// ?

// Sample Output
// David
// 350000

#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    string employee_name;
    float employee_salary;

public:
    void setEmployee(string employee_name, float employee_salary);
    void displayEmployee();
};

void Employee::setEmployee(string employee_name, float employee_salary)
{
    // use this pointer
    this->employee_name = employee_name;
    this->employee_salary = employee_salary;
}

void Employee::displayEmployee()
{
    // display values
    cout << "Employee name: " << employee_name << endl;
    cout << "Employee salary: " << employee_salary << endl;
}

int main()
{
    // create object
    // take input
    // call functions
    Employee employee_1;
    string input_name;
    float input_salary;

    cout << "Enter employee name: ";
    getline(cin, input_name);

    cout << "Enter employee salary: ";
    cin >> input_salary;

    employee_1.setEmployee(input_name, input_salary);
    employee_1.displayEmployee();

    return 0;
}
