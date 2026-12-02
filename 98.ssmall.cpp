C++
#include <iostream>
using namespace std;

int main()
{
    int n, a[100];

    cout << "Enter the size of array: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int smallest = a[0];
    int secondSmallest = 999999;

    for (int i = 1; i < n; i++)
    {
        if (a[i] < smallest)
        {
            secondSmallest = smallest;
            smallest = a[i];
        }
        else if (a[i] < secondSmallest && a[i] != smallest)
        {
            secondSmallest = a[i];
        }
    }

    if (secondSmallest == 999999)
        cout << "Second smallest element does not exist.";
    else
        cout << "Second smallest element = " << secondSmallest;

    return 0;
}
