C++

#include <iostream>
using namespace std;

int power(int base, int exponent)
{
    int result = 1;

    for (int i = 1; i <= exponent; i++)
    {
        result = result * base;
    }

    return result;
}

int main()
{
    int base, exponent;

    cout << "Enter base: ";
    cin >> base;

    cout << "Enter exponent: ";
    cin >> exponent;

    if (exponent < 0)
    {
        cout << "Please enter a non-negative exponent." << endl;
    }
    else
    {
        cout << "Result = " << power(base, exponent) << endl;
    }

    return 0;
}
