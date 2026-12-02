C++

#include <iostream>
using namespace std;

int main()
{
    int arr[100], n, sum = 0;

    cout << "Enter the number of elements: ";
    cin >> n;

    cout << "Enter " << n << " elements:" << endl;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        sum = sum + arr[i];
    }

    cout << "Sum of array elements = " << sum;

    return 0;
}
