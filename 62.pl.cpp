C++
#include <iostream>
using namespace std;

int main()
{
    int num, original, reversed = 0, remainder;

    cout << "Enter a number: ";
    cin >> num;

    original = num;

    while (num > 0)
    {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
        num = num / 10;
    }

    if (original == reversed)
        cout << "The number is a Palindrome.";
    else
        cout << "The number is not a Palindrome.";

    return 0;
}
