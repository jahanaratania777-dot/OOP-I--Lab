C++
#include <iostream>
using namespace std;

int main()
{
    int start, end;

    cout << "Enter the starting number: ";
    cin >> start;

    cout << "Enter the ending number: ";
    cin >> end;

    cout << "Armstrong numbers are: ";

    for (int i = start; i <= end; i++)
    {
        int num = i;
        int original = i;
        int remainder, result = 0;

        while (num > 0)
        {
            remainder = num % 10;
            result = result + remainder * remainder * remainder;
            num = num / 10;
        }

        if (original == result)
        {
            cout << i << " ";
        }
    }

    return 0;
}
