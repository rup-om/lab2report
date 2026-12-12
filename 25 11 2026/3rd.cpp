#include <iostream>
using namespace std;

class SmartDevice{
public:
    virtual void turnOn()
    {
        cout << "Smart device is turning on." << endl;
    }
    virtual ~SmartDevice() {}
};


class SmartLight : public SmartDevice{
public:
    void turnOn()
    {
        cout << "Smart light is turned on." << endl;
    }
};


class SmartFan : public SmartDevice{
public:
    void turnOn()
    {
        cout << "Smart fan is turned on." << endl;
    }
};


int main()
{
    SmartDevice *ptr;
    SmartLight light;
    SmartFan fan;

    ptr = &light;
    ptr->turnOn();
    ptr = &fan;
    ptr->turnOn();
}
