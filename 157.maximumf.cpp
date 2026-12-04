C++

#include <iostream>
using namespace std;

int maximum(int a, int b)
{
    if (a > b)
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
    int num1, num2, max;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    max = maximum(num1, num2);

    cout << "Maximum number = " << max << endl;

    return 0;
}
