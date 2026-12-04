C++

#include <iostream>
using namespace std;

int power(int base, int exp)
{
    int result = 1;

    for (int i = 1; i <= exp; i++)
    {
        result *= base;
    }

    return result;
}

bool isArmstrong(int num)
{
    int original = num;
    int temp = num;
    int sum = 0;
    int digits = 0;

    while (temp > 0)
    {
        digits++;
        temp /= 10;
    }

    temp = num;

    while (temp > 0)
    {
        int digit = temp % 10;
        sum += power(digit, digits);
        temp /= 10;
    }

    return sum == original;
}

int main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    if (num < 0)
    {
        cout << num << " is not an Armstrong Number." << endl;
    }
    else if (isArmstrong(num))
    {
        cout << num << " is an Armstrong Number." << endl;
    }
    else
    {
        cout << num << " is not an Armstrong Number." << endl;
    }

    return 0;
}
