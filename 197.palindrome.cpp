C++

#include <iostream>
using namespace std;

int main()
{
    int num, original, remainder, reverse = 0;

    cout << "Enter a number: ";
    cin >> num;

    original = num;

    while (num > 0)
    {
        remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num = num / 10;
    }

    if (original == reverse)
    {
        cout << original << " is a Palindrome Number.";
    }
    else
    {
        cout << original << " is not a Palindrome Number.";
    }

    return 0;
}
