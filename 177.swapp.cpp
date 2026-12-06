C++

#include <iostream>
using namespace std;

int main()
{
    int a, b, temp;
    
    cout << "Enter two numbers: ";
    cin >> a >> b;

    int *p1 = &a;
    int *p2 = &b;

    temp = *p1;
    *p1 = *p2;
    *p2 = temp;

    cout << "After swapping:" << endl;
    cout << "First number = " << a << endl;
    cout << "Second number = " << b << endl;

    return 0;
}
