#include <iostream>
#include <string>
using namespace std;

class UniversityMember{
protected:
    int id;
    string name;
public:
    UniversityMember(int i, string n)
    {
        id = i;
        name = n;

        cout << "UniversityMember constructor called..." << endl;
    }
    virtual void displayDetails()
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
    virtual ~UniversityMember() {}
};

class ResearchStudent : virtual public UniversityMember{
public:
    ResearchStudent(int i, string n) : UniversityMember(i, n)
    {
        cout << "ResearchStudent constructor called..." << endl;
    }
};

class FacultySupervisor : virtual public UniversityMember{
public:
    FacultySupervisor(int i, string n) : UniversityMember(i, n)
    {
        cout << "FacultySupervisor constructor called..." << endl;
    }
};

class ProjectCoordinator : public ResearchStudent, public FacultySupervisor{
public:
    ProjectCoordinator(int i, string n): UniversityMember(i, n),ResearchStudent(i, n),FacultySupervisor(i, n)
    {
        cout << "ProjectCoordinator constructor called..." << endl;
    }

    void displayDetails() override
    {
        cout << "\nProject Coordinator Information" << endl;
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};

int main()
{
    ProjectCoordinator p(101, "Farhan");
    UniversityMember *ptr = &p;

    ptr->displayDetails();
}
