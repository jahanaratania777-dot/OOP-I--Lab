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

    cout << "The numbers are: ";
    for (int i = 0; i < n; i++)
    {
        cout << ptr[i] << " ";
    }

    free(ptr);
    ptr = NULL;

    cout << "\nMemory released successfully!" << endl;

    return 0;
}
