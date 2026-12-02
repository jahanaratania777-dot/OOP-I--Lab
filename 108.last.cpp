C++
#include <iostream>
using namespace std;

int main()
{
    int n, a[100], key, pos = -1;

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
            pos = i + 1;
        }
    }

    if (pos != -1)
    {
        cout << "Last occurrence at position " << pos;
    }
    else
    {
        cout << "Element not found.";
    }

    return 0;
}
