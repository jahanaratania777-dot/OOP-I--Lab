C++

#include <iostream>
using namespace std;

int main()
{
    int n, flag = 1;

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
        for (int j = 0; j < n; j++)
        {
            if (a[i][j] != a[j][i])
            {
                flag = 0;
                break;
            }
        }
    }

    if (flag == 1)
        cout << "The matrix is Symmetric.";
    else
        cout << "The matrix is not Symmetric.";

    return 0;
}
