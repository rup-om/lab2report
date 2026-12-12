#include <iostream>
#include <string>
using namespace std;

class Person{
public:
    int id;
    string name;

    virtual void displayInfo()
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};

class Student : public Person{};

class Employee : public Person{};

class ResearchAssistant : public Student, public Employee{
public:
    void displayInfo() override
    {
        cout << "Research Assistant Information" << endl;
    }
};

int main()
{
    ResearchAssistant r;

    r.Student::id = 184;
    r.Student::name = "Farhan";

    r.Employee::id = 999;
    r.Employee::name = "Rupom";
    r.Student::displayInfo();
    r.Employee::displayInfo();
}
