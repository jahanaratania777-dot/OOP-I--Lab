C++
#include <iostream>
using namespace std;

int main()
{
    int n, count = 0;

    cout << "Enter the value of N: ";
    cin >> n;

    cout << "Prime numbers from 1 to " << n << " are: ";

    for (int i = 2; i <= n; i++)
    {
        int flag = 0;

        for (int j = 2; j < i; j++)
        {
            if (i % j == 0)
            {
                flag = 1;
                break;
            }
        }

        if (flag == 0)
        {
            cout << i << " ";
            count++;
        }
    }

    cout << "\nTotal prime numbers = " << count;

    return 0;
}
