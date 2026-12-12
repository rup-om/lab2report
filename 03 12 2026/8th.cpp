#include <iostream>
#include <string>
using namespace std;

class Inventory{
private:
    string productName;
    int quantity;
public:
    Inventory(string name, int q)
    {
        productName = name;
        quantity = q;
    }
    void purchase(int q)
    {
        if (q <= 0)
            throw invalid_argument("Purchase quantity must be positive!");

        if (q > quantity)
            throw runtime_error("Not enough stock available!");
        quantity = quantity - q;
        cout << "Purchase successful!" << endl;
        cout << "Product: " << productName << endl;
        cout << "Remaining stock: " << quantity << endl;
    }
};

int main()
{
    Inventory p1("Keyboard", 20);
    int amount;
    cout << "Enter purchase quantity: ";
    cin >> amount;
    try
    {
        p1.purchase(amount);
    }
    catch (invalid_argument &e)
    {
        cout << "Error: " << e.what() << endl;
    }
    catch (runtime_error &e)
    {
        cout << "Error: " << e.what() << endl;
    }
}
