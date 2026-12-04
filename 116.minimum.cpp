C++

#include <iostream>
using namespace std;

int main()
{
    int r, c;
    cout << "Enter number of rows and columns: ";
    cin >> r >> c;

    int a[100][100];

    cout << "Enter matrix elements:" << endl;

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin >> a[i][j];
        }
    }

    int min = a[0][0];

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if (a[i][j] < min)
            {
                min = a[i][j];
            }
        }
    }

    cout << "Minimum element of the matrix is: " << min;

    return 0;
}
