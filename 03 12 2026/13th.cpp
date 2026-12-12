
#include <iostream>
#include <string>
using namespace std;

template <class T>
class Counter
{
private:
    static int count;

public:
    Counter()
    {
        count++;
    }

    static void displayCount()
    {
        cout << "Total objects: " << count << endl;
    }
};

template <class T>
int Counter<T>::count = 0;

int main()
{
    Counter<int> a, b, c;
    Counter<double> x, y;

    cout << "Integer counter: ";
    Counter<int>::displayCount();

    cout << "Double counter: ";
    Counter<double>::displayCount();

    return 0;
}
