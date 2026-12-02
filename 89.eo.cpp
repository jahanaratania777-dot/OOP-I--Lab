C++

#include <iostream>
using namespace std;

int main()
{
    int arr[100], n;
    int even = 0, odd = 0;

    cout << "Enter the number of elements: ";
    cin >> n;

    cout << "Enter " << n << " elements:" << endl;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];

        if (arr[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    cout << "Total even elements = " << even << endl;
    cout << "Total odd elements = " << odd << endl;

    return 0;
}
