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
            if (i == j && a[i][j] != 1)
            {
                flag = 0;
            }
            else if (i != j && a[i][j] != 0)
            {
                flag = 0;
            }
        }
    }

    if (flag == 1)
        cout << "The matrix is an Identity Matrix.";
    else
        cout << "The matrix is not an Identity Matrix.";

    return 0;
}
