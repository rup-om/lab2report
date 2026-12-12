#include <iostream>
using namespace std;

class Vehicle{
public:
    virtual void calculateRent()
    {
        cout << "Calculating vehicle rent." << endl;
    }
    virtual ~Vehicle() {}
};
class Car : public Vehicle{
public:
    void calculateRent() override
    {
        int days;
        cout << "Enter car rental days: ";
        cin >> days;
        cout << "Total Car Rent: " << days * 2000 << " Taka" << endl;
    }
};
class Motorcycle : public Vehicle{
public:
    void calculateRent() override
    {
        int days;
        cout << "Enter motorcycle rental days: ";
        cin >> days;
        cout << "Total Motorcycle Rent: " << days * 800 << " Taka" << endl;
    }
};

int main()
{
    Vehicle *ptr;
    Car c;
    Motorcycle m;

    ptr = &c;
    ptr->calculateRent();
    ptr = &m;
    ptr->calculateRent();
}
