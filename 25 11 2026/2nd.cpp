#include <iostream>
using namespace std;
class DiscountCalculator{
public:
    double calculateDiscount(double price)
    {
        return (price*0.10);
    }
    double calculateDiscount(double price, double percentage)
    {
        return (price*percentage/100);
    }
    double calculateDiscount(double price, double percentage, double coupon)
    {
        return (price*percentage/100)+coupon;
    }
};

int main()
{
    DiscountCalculator d;
    cout << "Discount: " << d.calculateDiscount(1000) << " Taka" << endl;
    cout << "Discount: " << d.calculateDiscount(1000, 20) << " Taka" << endl;
    cout << "Discount: " << d.calculateDiscount(1000, 20, 50) << " Taka" << endl;
}

