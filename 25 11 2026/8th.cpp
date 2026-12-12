#include <iostream>
using namespace std;

class Temperature{
private:
    double value;
public:
    Temperature(double v)
    {
        value = v;
    }
    Temperature operator-()
    {
        return Temperature(-value);
    }
    void display()
    {
        cout << value << endl;
    }
};

int main()
{
    Temperature t1(25);
    Temperature t2 = -t1;
    cout << "Before edit Temperature: ";
    t1.display();
    cout << "After edit Temperature: ";
    t2.display();
}
