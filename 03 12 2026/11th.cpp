#include <iostream>
#include <string>
using namespace std;

template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
    cout << "Generic function called!" << endl;
}

void swapValues(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
    cout << "Integer function called!" << endl;
}

void swapValues(double &a, double &b)
{
    double temp = a;
    a = b;
    b = temp;
    cout << "Double function called!" << endl;
}

int main()
{
    int a = 10, b = 20;
    double x = 2.5, y = 5.5;
    char c = 'A', d = 'B';

    swapValues(a, b);
    cout << a << " " << b << endl;
    swapValues(x, y);
    cout << x << " " << y << endl;
    swapValues(c, d);
    cout << c << " " << d << endl;
}

