C++
#include <iostream>
using namespace std;

int main()
{
    int n, a[100], key;
    int low, high, mid, found = 0;

    cout << "Enter the size of array: ";
    cin >> n;

    cout << "Enter array elements in ascending order: ";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "Enter the element to search: ";
    cin >> key;

    low = 0;
    high = n - 1;

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (a[mid] == key)
        {
            cout << "Element found at position " << mid + 1;
            found = 1;
            break;
        }
        else if (a[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if (found == 0)
    {
        cout << "Element not found.";
    }

    return 0;
}
