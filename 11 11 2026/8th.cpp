#include <iostream>
#include <string>
using namespace std;

class Vehicle
{
public:
    void displayVehicleInfo()
    {
        cout << "It's a vehicle... " << endl;
    }
};

class Car : public Vehicle
{
public:
    string brand;
    int doors;
    void carInfo()
    {
        cout << "Car Brand: " << brand << endl;
        cout << "Number of Doors: " << doors << endl;
    }
};

class Bus : public Vehicle
{
public:
    int routeNumber;
    int capacity;
    void busInfo()
    {
        cout << "Bus Route: " << routeNumber << endl;
        cout << "Passenger Capacity: " << capacity << endl;
    }
};

int main()
{
    Car a1;
    Bus a2;
    a1.brand = "Toyota";
    a1.doors = 4;
    a2.routeNumber = 12;
    a2.capacity = 40;

    cout << "Car Information:" << endl;
    a1.displayVehicleInfo();
    a1.carInfo();

    cout << "\nBus Information:" << endl;
    a2.displayVehicleInfo();
    a2.busInfo();
}

