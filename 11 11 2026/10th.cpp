#include <iostream>
#include <string>
using namespace std;
class Person{
private:
    string name;
    int age;
public:
    void setName(string n)
    {
        name = n;
    }
    void setAge(int a)
    {
        age = a;
    }
    string getName()
    {
        return name;
    }
    int getAge()
    {
        return age;
    }
};

class Employee : public Person{
private:
    int employeeId;
    double salary;
public:
    void setEmployeeInfo(int id, double s)
    {
        employeeId = id;
        salary = s;
    }
    int getEmployeeId()
    {
        return employeeId;
    }
    double getSalary()
    {
        return salary;
    }
};

int main()
{
    Employee e;
    e.setName("Farhan Rupom");
    e.setAge(21);
    e.setEmployeeInfo(101, 100000);

    cout << "Employee Information: " << endl;
    cout << "Name:                 " << e.getName() << endl;
    cout << "Age:                  " << e.getAge() << endl;
    cout << "Employee ID:          " << e.getEmployeeId() << endl;
    cout << "Salary:               " << e.getSalary() << endl;
}
