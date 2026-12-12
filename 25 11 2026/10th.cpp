#include <iostream>
#include <string>
using namespace std;

class BookCollection{
private:
    int book[10];
public:
    BookCollection()
    {
        for (int i = 0; i < 10; i++)
        {
            book[i] = 0;
        }
    }
    int & operator [] (int index)
    {
        if((index<0)||(index>=10))
        {
            cout<< " Wrong serial...!!!" << endl;
            return book[0];
        }
        return book[index];
    }
};
int main()
{
    BookCollection b;
    b[1]= 75;
    b[5]= 84;
    cout << "Books id: " << b[1] ;
}
