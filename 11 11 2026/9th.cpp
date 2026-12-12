#include <iostream>
#include <string>
using namespace std;

class Vehicle{
public:
    void vehicleInfo()
    {
        cout << "It's a vehicle..." << endl;
    }
};



class Fare{
public:
    void fareInfo()
    {
        cout << "Transportation Fare: 100 Taka" << endl;
    }
};



class Car : public Vehicle{
public:
    void carInfo()
    {
        cout << "It's a car..." << endl;
    }
};



class Bus : public Vehicle, public Fare{
public:
    void busInfo()
    {
        cout << "It's a bus..." << endl;
    }
};



int main()
{
    Car c;
    Bus b;

    cout << "Car Information:" << endl;
    c.vehicleInfo();
    c.carInfo();

    cout << "\nBus Information:" << endl;
    b.vehicleInfo();
    b.fareInfo();
    b.busInfo();
}
