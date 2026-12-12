#include <iostream>
#include <string>
using namespace std;

template <class T, int N>
T secondLargest(T arr[])
{
    T largest = arr[0];
    T second = arr[0];

    bool found = false;

    for (int i = 1; i < N; i++)
    {
        if (arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
            found = true;
        }
        else if (arr[i] < largest)
        {
            if (!found || arr[i] > second)
            {
                second = arr[i];
                found = true;
            }
        }
    }

    if (!found)
        throw string("No second largest element found!");

    return second;
}

int main()
{
    int a[5] = {10, 30, 20, 50, 40};
    double b[5] = {2.5, 8.5, 4.5, 9.5, 6.5};

    try
    {
        cout << "Second largest integer: "
             << secondLargest(a) << endl;
        cout << "Second largest double: "
             << secondLargest(b) << endl;
    }
    catch (string msg)
    {
        cout << msg << endl;
    }

    return 0;
}
