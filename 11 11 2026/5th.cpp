#include <iostream>
#include <string>
using namespace std;

class Person{
protected:
    string name;
    int age;
public:
     void inputpersoninfo()
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;
    }
    void displayPersonInfo()
    {
        cout << "Name  : " << name << endl;
        cout << "Age   : " << age  << endl;
    }
};

class Employee : public Person{
protected:
    int employeeId;
    double salary;
public:
     void inputEmployeeInfo()
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;

        cout << "Enter employee ID: ";
        cin >> employeeId;

        cout << "Enter salary: ";
        cin >> salary;
    }

    void displayEmployeeInfo()
    {
        cout << "ID    : " << employeeId << endl;
        cout << "salary: " << salary  << endl;
    }
};

int main()
{
    Employee e;
    e.inputEmployeeInfo();

    e.displayPersonInfo();
    e.displayEmployeeInfo();
}
