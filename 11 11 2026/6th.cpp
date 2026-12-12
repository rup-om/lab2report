#include <iostream>
#include <string>
using namespace std;

class LandVehicle{
public:
    void landInfo()
    {
        cout << "It is made to travel in land...!";
    }
};

class WaterVehicle{
public:
    void waterInfo()
    {
        cout << "It is made to travel in water...!";
    }
};
class AmphibiousVehicle : public LandVehicle , public WaterVehicle {
public:
    void displayVehicleType()
    {
        landInfo();
        cout << endl << "This is an Amphibious vehical...! " << endl << "also ";
        waterInfo();
    }
};
int main()
{
    AmphibiousVehicle a1;
    a1.displayVehicleType();
}
