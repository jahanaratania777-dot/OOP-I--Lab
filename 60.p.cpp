C++

#include <iostream>
using namespace std;

int main()
{
    int N, product = 1, digit;

    cout << "Enter a number: ";
    cin >> N;

    if (N == 0)
    {
        product = 0;
    }
    else
    {
        while (N != 0)
        {
            digit = N % 10;
            product *= digit;
            N = N / 10;
        }
    }

    cout << "Product of digits = " << product << endl;

    return 0;
}
