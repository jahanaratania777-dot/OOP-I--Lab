C++

#include <iostream>
using namespace std;

int minimum(int a, int b)
{
    if (a < b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int main()
{
    int num1, num2, min;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    min = minimum(num1, num2);

    cout << "Minimum number = " << min << endl;

    return 0;
}
