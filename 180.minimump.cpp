C++

#include <iostream>
using namespace std;

int main()
{
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    int *p1 = &a;
    int *p2 = &b;

    if (*p1 < *p2)
    {
        cout << "Minimum number = " << *p1 << endl;
    }
    else
    {
        cout << "Minimum number = " << *p2 << endl;
    }

    return 0;
}
