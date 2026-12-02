C++
#include <iostream>
using namespace std;

int main()
{
    int n, a[100], key, found = 0;

    cout << "Enter the size of array: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "Enter the element to search: ";
    cin >> key;

    for (int i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            cout << "First occurrence at position " << i + 1;
            found = 1;
            break;
        }
    }

    if (found == 0)
    {
        cout << "Element not found.";
    }

    return 0;
}
