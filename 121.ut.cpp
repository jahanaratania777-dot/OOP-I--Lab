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

    for (int i = 1; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            if (a[i][j] != 0)
            {
                flag = 0;
                break;
            }
        }
    }

    if (flag == 1)
        cout << "The matrix is Upper Triangular.";
    else
        cout << "The matrix is not Upper Triangular.";

    return 0;
}
