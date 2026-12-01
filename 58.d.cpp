C++

#include <iostream>
using namespace std;

int main()
{
    int N, count = 0;

    cout << "Enter a number: ";
    cin >> N;

    if (N == 0)
    {
        count = 1;
    }
    else
    {
        while (N != 0)
        {
            N = N / 10;
            count++;
        }
    }

    cout << "Number of digits = " << count << endl;

    return 0;
}
