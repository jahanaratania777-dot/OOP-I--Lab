C++

#include <iostream>
using namespace std;

int main()
{
    int N;

    cout << "Enter the value of N: ";
    cin >> N;

    cout << "Numbers from " << N << " to 1 are: ";

    for (int i = N; i >= 1; i--)
    {
        cout << i << " ";
    }

    return 0;
}
