C++

#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    int *ptr;
    int n;

    cout << "Enter the number of elements: ";
    cin >> n;

    ptr = (int*) calloc(n, sizeof(int));

    if (ptr == NULL)
    {
        cout << "Memory allocation failed!" << endl;
        return 1;
    }

    cout << "Initial values: ";
    for (int i = 0; i < n; i++)
    {
        cout << ptr[i] << " ";
    }

    cout << endl;

    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++)
    {
        cin >> ptr[i];
    }

    cout << "The numbers are: ";
    for (int i = 0; i < n; i++)
    {
        cout << ptr[i] << " ";
    }

    free(ptr);

    return 0;
}
