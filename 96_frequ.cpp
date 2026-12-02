C++
#include <iostream>
using namespace std;

int main()
{
    int n, a[100], visited[100] = {0};

    cout << "Enter the size of array: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++)
    {
        if (visited[i] == 1)
            continue;

        int count = 1;

        for (int j = i + 1; j < n; j++)
        {
            if (a[i] == a[j])
            {
                count++;
                visited[j] = 1;
            }
        }

        cout << "Frequency of " << a[i] << " = " << count << endl;
    }

    return 0;
}
