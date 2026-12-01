C++

#include <iostream>
using namespace std;

class Admission
{
private:
    int marks;

public:
    void getMarks()
    {
        cout << "Enter your marks: ";
        cin >> marks;
    }

    void checkEligibility()
    {
        if (marks >= 80)
        {
            cout << "Congratulations! You are eligible for admission." << endl;
        }
        else
        {
            cout << "Sorry! You are not eligible for admission." << endl;
        }
    }
};

int main()
{
    Admission student;

    student.getMarks();
    student.checkEligibility();

    return 0;
}
