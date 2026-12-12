#include <iostream>
#include <string>
using namespace std;

class Student{
private:
    int studentId;
    string studentName;
    double cgpa;
public:
    void setid (int studentId)
    {
        this->studentId = studentId;
    }
    void setname (string studentName)
    {
        this->studentName = studentName;
    }
    void setcgpa (double cgpa)
    {
        this->cgpa = cgpa;
    }
    int getid()
    {
        return studentId;
    }
    string getname()
    {
        return studentName;
    }
    double getcgpa()
    {
        return cgpa;
    }
};
int main()
{
    Student s1;
    s1.setid(184);
    s1.setname("Farhan Rupom");
    s1.setcgpa(4.00);

    cout << "Student's id   : " << s1.getid() << endl;
    cout << "Student's name : " << s1.getname() << endl;
    cout << "Student's cgpa : " << s1.getcgpa() << endl<<endl;
}

