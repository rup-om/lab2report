#include <iostream>
using namespace std;

class Device
{
public:
    int deviceCode;

    virtual void showDetails()
    {
        cout << "Device Code: " << deviceCode << endl;
    }
};

class SecurityDevice : public Device{};

class EnvironmentalDevice : public Device{};

class SmartHomeController : public SecurityDevice, public EnvironmentalDevice{
public:
    void showDetails() override
    {
        cout << "Smart Home Controller" << endl;
    }
};

int main()
{
    SmartHomeController s;

    s.SecurityDevice::deviceCode = 101;
    s.EnvironmentalDevice::deviceCode = 202;

    s.SecurityDevice::showDetails();
    s.EnvironmentalDevice::showDetails();
}
