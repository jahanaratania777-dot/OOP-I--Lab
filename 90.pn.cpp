C++

#include <iostream>
using namespace std;

int main()
{
    int arr[100], n;
    int positive = 0, negative = 0;

    cout << "Enter the number of elements: ";
    cin >> n;

    cout << "Enter " << n << " elements:" << endl;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];

        if (arr[i] > 0)
        {
            positive++;
        }
        else if (arr[i] < 0)
        {
            negative++;
        }
    }

    cout << "Total positive elements = " << positive << endl;
    cout << "Total negative elements = " << negative << endl;

    return 0;
}
