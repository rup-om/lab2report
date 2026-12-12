#include <iostream>
using namespace std;

class ResultCalculator{
public:
    int calculateTotal(int a, int b)
    {
        return a+b;
    }
    int calculateTotal(int a, int b, int c)
    {
        return a+b+c;
    }
    double calculateTotal(double a, double b, double c)
    {
        return a+b+c;
    }
    double calculateTotal(double a, double b)
    {
        return a+b;
    }
};

int main()
{
    ResultCalculator r;
    cout << "Total marks (84 , 75): " << r.calculateTotal(84, 75) << endl;
    cout << "Total marks (80.5 , 70.5 , 90.5): " << r.calculateTotal(80.5, 70.5, 90.5) << endl;
}
