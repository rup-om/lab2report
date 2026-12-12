#include <iostream>
using namespace std;

class BankAccount
{
private:
    double balance;

public:
    BankAccount(double b)
    {
        balance = b;
    }

    BankAccount operator+(BankAccount obj)
    {
        return BankAccount(balance + obj.balance);
    }

    void display()
    {
        cout << "Total Balance: " << balance << " Taka" << endl;
    }
};

int main()
{
    BankAccount a1(5000);
    BankAccount a2(7000);
    BankAccount a3 = a1 + a2;
    a3.display();
}

