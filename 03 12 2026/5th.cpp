#include <iostream>
#include <string>
using namespace std;

class UserAccount{
private:
    string password;
public:
    void setPassword(string p)
    {
        bool upper = false, lower = false;
        bool digit = false, special = false;

        if (p.length() < 6)
        {
            throw string("Password must contain at least 6 characters.");
        }

        for (int i = 0; i < p.length(); i++)
        {
            if (p[i] >= 'A' && p[i] <= 'Z')
                upper = true;

            else if (p[i] >= 'a' && p[i] <= 'z')
                lower = true;

            else if (p[i] >= '0' && p[i] <= '9')
                digit = true;

            else
                special = true;
        }

        if (!upper || !lower || !digit || !special)
            throw string("Password must contain uppercase, lowercase, digit and special character.");

        password = p;
        cout << "Password set successfully!" << endl;
    }
};

int main()
{
    UserAccount user;
    string pass;

    cout << "Enter your password: ";
    cin >> pass;

    try
    {
        user.setPassword(pass);
    }
    catch (string msg)
    {
        cout << "Error: " << msg << endl;
    }
}
