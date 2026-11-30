C++

#include <iostream>
using namespace std;

int main()
{
    int a, b, c, d;

    cout << "Enter four numbers: ";
    cin >> a >> b >> c >> d;

    if (a >= b && a >= c && a >= d)
        cout << "Largest number is: " << a;
    else if (b >= a && b >= c && b >= d)
        cout << "Largest number is: " << b;
    else if (c >= a && c >= b && c >= d)
        cout << "Largest number is: " << c;
    else
        cout << "Largest number is: " << d;

    return 0;
}
