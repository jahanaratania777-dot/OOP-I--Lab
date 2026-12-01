C++
#include <iostream>
using namespace std;

int main()
{
    int start, end;

    cout << "Enter the starting number: ";
    cin >> start;

    cout << "Enter the ending number: ";
    cin >> end;

    cout << "Perfect numbers are: ";

    for (int num = start; num <= end; num++)
    {
        int sum = 0;

        for (int i = 1; i < num; i++)
        {
            if (num % i == 0)
            {
                sum = sum + i;
            }
        }

        if (sum == num && num > 0)
        {
            cout << num << " ";
        }
    }

    return 0;
}
