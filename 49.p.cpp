C++

#include <iostream>
using namespace std;

int main()
{
    int N;

    cout << "Enter the value of N: ";
    cin >> N;

    cout << "Numbers from 1 to " << N << " are: ";

    for (int i = 1; i <= N; i++)
    {
        cout << i << " ";
    }

    return 0;
}
