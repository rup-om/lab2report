#include <iostream>
using namespace std;

class Registration{
public:
    void registerCourse(int id)
    {
        cout << "Registered using Course ID: " << id << endl;
    }
    void registerCourse(int id, int studentId)
    {
        cout << "Course ID: " << id << endl;
        cout << "Student ID: " << studentId << endl;
    }
};

class Department{
public:
    virtual void processRegistration()
    {
        cout << "General registration process..." << endl;
    }

    virtual ~Department(){}
};

class CSE : public Department{
public:
    void processRegistration() override
    {
        cout << "CSE department registration completed..." << endl;
    }
};

class EEE : public Department
{
public:
    void processRegistration() override
    {
        cout << "EEE department registration completed..." << endl;
    }
};

int main()
{
    Registration r;
    cout << "Compile-Time Polymorphism: " << endl;
    r.registerCourse(101);
    r.registerCourse(101, 202);
    cout <<endl<< "Run-Time Polymorphism: " << endl;
    Department *ptr;
    CSE c;
    EEE e;

    ptr = &c;
    ptr->processRegistration();
    ptr = &e;
    ptr->processRegistration();
}
