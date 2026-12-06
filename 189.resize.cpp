C++

#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    int *ptr;
    int n, newSize;

    cout << "Enter the initial number of elements: ";
    cin >> n;

    ptr = (int*) malloc(n * sizeof(int));

    if (ptr == NULL)
    {
        cout << "Memory allocation failed!" << endl;
        return 1;
    }

    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++)
    {
        cin >> ptr[i];
    }

    cout << "Enter the new size: ";
    cin >> newSize;

    int *temp = (int*) realloc(ptr, newSize * sizeof(int));

    if (temp == NULL)
    {
        cout << "Memory reallocation failed!" << endl;
        free(ptr);
        return 1;
    }

    ptr = temp;

    cout << "Enter additional elements: ";
    for (int i = n; i < newSize; i++)
    {
        cin >> ptr[i];
    }

    cout << "Array after resizing: ";
    for (int i = 0; i < newSize; i++)
    {
        cout << ptr[i] << " ";
    }

    free(ptr);

    return 0;
}
