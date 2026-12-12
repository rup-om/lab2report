#include <iostream>
#include <string>
using namespace std;

class University{
public:
    void universityInfo()
    {
        cout << "University Name: BUBT" << endl;
    }
};

class Department : public University{
public:
    void departmentInfo()
    {
        cout << "Department: Cse" << endl;
    }
};

class Student : public Department{
public:
    int studentId;
    string name;

    void studentInfo()
    {
        cout << "Student ID: " << studentId << endl;
        cout << "Student Name: " << name << endl;
    }
};

int main()
{
    Student s;
    s.studentId = 101;
    s.name = "Farhan Rupom";
    s.universityInfo();
    s.departmentInfo();
    s.studentInfo();
}
