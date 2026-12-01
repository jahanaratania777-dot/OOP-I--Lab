C++

#include <iostream>
using namespace std;

int main()
{
    int N;

    cout << "Enter the value of N: ";
    cin >> N;

    cout << "Even numbers from 1 to " << N << " are: ";

    for (int i = 2; i <= N; i += 2)
    {
        cout << i << " ";
    }

    return 0;
}
