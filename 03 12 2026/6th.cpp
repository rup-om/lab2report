#include <iostream>
#include <stdexcept>
using namespace std;

class BankAccount{
private:
    double balance;
public:
    BankAccount(double b)
    {
        balance = b;
    }
    void withdraw(double amount)
    {
        if (amount <= 0)
            throw invalid_argument("Invalid withdrawal amount!");
        if (amount > balance)
            throw runtime_error("Not enough balance!");
        balance = balance - amount;
        cout << "Withdrawal successful!" << endl;
        cout << "Remaining balance: " << balance << endl;
    }
};

int main()
{
    BankAccount b1(5000);
    double amount;
    cout << "Enter withdrawal amount: ";
    cin >> amount;
    try
    {
        b1.withdraw(amount);
    }
    catch (invalid_argument &e)
    {
        cout << "Error: " << e.what() << endl;
    }
    catch (runtime_error &e)
    {
        cout << "Error: " << e.what() << endl;
    }
    catch (...)
    {
        cout << "Something went wrong!" << endl;
    }
}
