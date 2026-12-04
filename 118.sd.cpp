C++

#include <iostream>
using namespace std;

int main()
{
    int n, sum = 0;

    cout << "Enter the order of matrix: ";
    cin >> n;

    int a[100][100];

    cout << "Enter matrix elements:" << endl;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < n; i++)
    {
        sum = sum + a[i][n - 1 - i];
    }

    cout << "Sum of secondary diagonal elements is: " << sum;

    return 0;
}
