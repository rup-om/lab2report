#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Result{
private:
    T value;

public:
    Result(T v)
    {
        value = v;
    }
    void setValue(T v)
    {
        value = v;
    }
    T getValue()
    {
        return value;
    }
};

int main()
{
    Result<int> r1(85);
    Result<double> r2(92.5);
    Result<string> r3("Excellent");

    cout << "Integer result: " << r1.getValue() << endl;
    cout << "Double result: " << r2.getValue() << endl;
    cout << "String result: " << r3.getValue() << endl;

    r1.setValue(90);
    r2.setValue(95.5);
    r3.setValue("Very Good");

    cout << endl << "After updating:" << endl;
    cout << r1.getValue() << endl;
    cout << r2.getValue() << endl;
    cout << r3.getValue() << endl;

    return 0;
}
