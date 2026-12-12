#include <iostream>
#include <stdexcept>
using namespace std;

class ExamResult{
private:
    double marks;
public:
    void setMarks(double m)
    {
        if (m < 0 || m > 100)
            throw invalid_argument("Marks must be between 0 and 100!");
        marks = m;
        cout << "Marks saved successfully!" << endl;
        cout << "Obtained marks: " << marks << endl;
    }
};

int main()
{
    ExamResult student;
    double m;
    cout << "Enter your marks: ";
    cin >> m;
    try
    {
        student.setMarks(m);
    }
    catch (invalid_argument &e)
    {
        cout << "Error: " << e.what() << endl;
    }
}
