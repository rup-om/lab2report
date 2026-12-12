#include <iostream>
#include <string>
using namespace std;

class Shape{
protected:
    double dimension;
public:
    virtual double calculateArea() = 0;
};
class Square: public Shape{
public:
    Square(double d)
    {
        dimension = d;
    }
    double calculateArea()
    {
        return dimension*dimension;
    }
};
class Circle: public Shape {
public:
    Circle (double d)
    {
        dimension = d;
    }
    double calculateArea()
    {
        return dimension*dimension*3.1416;
    }
};

int main()
{
    double s , c;
    cout << "Enter dimension to calculate area of square: ";
    cin >> s;

    cout << "Enter dimension to calculate area of CIRCLE: ";
    cin >> c;

    Square s1(s);
    Circle c1(c);

    cout << endl << "Area of the Square is: " << s1.calculateArea();
    cout << endl << "Area of the Circle is: " << c1.calculateArea() << endl ;

}
