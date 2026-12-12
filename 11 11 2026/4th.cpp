#include <iostream>
#include <string>
using namespace std;

class Smartphone{
public:
    virtual void takeSelfie() = 0;
    virtual void makeCall() = 0;

    virtual ~Smartphone()
    {
    }
};

class Android: public Smartphone{
public:
    void takeSelfie()
    {
        cout << "Taking selfie by Android   " << endl;
    }
    void makeCall()
    {
        cout << "Making call by Android   " << endl;
    }
};
class Iphone: public Smartphone{
public:
    void takeSelfie()
    {
        cout << "Taking selfie by Iphone   " << endl;
    }
    void makeCall()
    {
        cout << "Making call by Iphone   " << endl;
    }
};

int main ()
{
    Android a;
    Iphone i;
    Smartphone *ptr;
    ptr = new Android;

    a.takeSelfie();
    a.makeCall();

    i.takeSelfie();
    i.makeCall();

    ptr->takeSelfie();
    ptr->makeCall();
    delete ptr;
}
