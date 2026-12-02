C++
#include <iostream>
using namespace std;

int main()
{
    int n, a[100], key, count = 0;

    cout << "Enter the size of array: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "Enter the element to count: ";
    cin >> key;

    for (int i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            count++;
        }
    }

    cout << "Occurrence of " << key << " = " << count;

    return 0;
}
