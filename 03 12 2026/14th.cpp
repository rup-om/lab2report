#include <iostream>
#include <string>
using namespace std;
template <class T>


class Person{
protected:
    string name;
    int age;
public:
    Person(string n, int a)
    {
        name = n;
        age = a;
    }
    virtual void displayRole()
    {
        cout << "I am a person." << endl;
    }
};

class AcademicStaff : virtual public Person{
public:
    AcademicStaff(string n, int a) : Person(n, a)
    {
    }
    void displayRole() override
    {
        cout << "Role: Academic Staff" << endl;
    }
};

class AdministrativeStaff : virtual public Person{
public:
    AdministrativeStaff(string n, int a) : Person(n, a)
    {
    }
    void displayRole() override
    {
        cout << "Role: Administrative Staff" << endl;
    }
};

class DepartmentHead : public AcademicStaff, public AdministrativeStaff
{
public:
    DepartmentHead(string n, int a): Person(n, a), AcademicStaff(n, a), AdministrativeStaff(n, a)
    {
    }
    void displayRole() override
    {
        cout << "Role: Department Head" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};
void displayValue(T value)
{
    cout << "Value: " << value << endl;
}

int main()
{
    DepartmentHead d1("Farhan", 20);

    Person *ptr;

    ptr = &d1;

    cout << "University Staff Information" << endl;
    ptr->displayRole();

    cout << endl << "Function Template:" << endl;

    displayValue(100);
    displayValue(25.5);
    displayValue("University");
    }
