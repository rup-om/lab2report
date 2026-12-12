#include <iostream>
#include <string>
using namespace std;

class HospitalMember{
public:
    int memberId;
    string name;

    virtual void displayRole()
    {
        cout << "Hospital Member" << endl;
    }

    virtual ~HospitalMember()
    {
    }
};

class Doctor : virtual public HospitalMember{};

class AdministrativeOfficer : virtual public HospitalMember{};

class MedicalDirector : public Doctor, public AdministrativeOfficer{
public:
    void displayRole() override
    {
        cout << "Medical Director Information" << endl;
        cout << "Member ID: " << memberId << endl;
        cout << "Name: " << name << endl;
        cout << "Role: Medical Director" << endl;
    }
};

int main()
{
    MedicalDirector m;

    m.memberId = 201;
    m.name = "Rupom";

    HospitalMember *ptr = &m;
    ptr->displayRole();
}
