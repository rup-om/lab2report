#include <iostream>
#include <string>
using namespace std;

class BankAccount{
private:
    int accountNumber;
    string accountHolder;
    double balance;
public:
    BankAccount()
    {
        accountNumber = 0;
        accountHolder = "N/A ";
    }
    void setnum (int num)
    {
        accountNumber = num;
    }
    void setholder (string holder )
    {
        accountHolder = holder;
    }
    void setbalance ( double bl)
    {
        if(bl<0)
        {
            cout << "Balance can't be negative...!" << endl ;
            balance = -1;
        }
        else
        {
            balance = bl;
        }
    }
    int getnum()
    {
        return accountNumber;
    }
    string getholder()
    {
        return accountHolder;
    }
    double getbalance()
    {
        if (balance <0)
            cout << "Balance can't be negative...!!! " << endl ;
        else
            return balance;
    }

};

int main()
{
    BankAccount b1;
    b1.setnum(154805);
    b1.setholder ("FARHAN RUPOM");
    b1.setbalance (-10);

    cout << "Account Number:  " << b1.getnum() << endl;
    cout << "Account Holder:  " << b1.getholder() << endl;
    cout << "Account Balance: " << b1.getbalance() << endl;
}
