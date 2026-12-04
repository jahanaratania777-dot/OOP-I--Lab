C++

#include <iostream>
using namespace std;

int main()
{
    int r, c;
    int zero = 0, nonzero = 0;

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

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if (a[i][j] == 0)
                zero++;
            else
                nonzero++;
        }
    }

    cout << "Number of zero elements: " << zero << endl;
    cout << "Number of non-zero elements: " << nonzero << endl;

    return 0;
}
