#include <iostream>
#include <string>
using namespace std;

class Course{
private:
    int courseId;
    string courseName;

public:
    void setcourseinfo(int id, string name)
    {
        courseId = id;
        courseName = name;
    }
    int getCourseId()
    {
        return courseId;
    }
    string getCourseName()
    {
        return courseName;
    }
    virtual void displayCourseType() = 0;
    virtual ~Course() {}
};

class TheoryCourse : public Course{
public:
    void displayCourseType()
    {
        cout << "This is a Theory Course." << endl;
    }
};

class LabCourse : public Course{
public:
    void displayCourseType()
    {
        cout << "This is a Lab Course." << endl;
    }
};

int main()
{
    Course *ptr;
    ptr = new TheoryCourse;
    ptr->setcourseinfo(101, "Object Oriented Programming");

    cout << "Course ID: " << ptr->getCourseId() << endl << "Course Name: " << ptr->getCourseName() << endl;
    ptr->displayCourseType();
    delete ptr;
    cout << endl;

    ptr = new LabCourse;
    ptr->setcourseinfo(102, "OOP Laboratory");
    cout << "Course ID: " << ptr->getCourseId() << endl << "Course Name: " << ptr->getCourseName() << endl;
    ptr->displayCourseType();
    delete ptr;
}
