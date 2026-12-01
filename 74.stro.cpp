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

    cout << "Strong numbers are: ";

    for (int num = start; num <= end; num++)
    {
        int temp = num;
        int sum = 0;

        while (temp > 0)
        {
            int remainder = temp % 10;
            int fact = 1;

            for (int i = 1; i <= remainder; i++)
            {
                fact = fact * i;
            }

            sum = sum + fact;
            temp = temp / 10;
        }

        if (sum == num && num > 0)
        {
            cout << num << " ";
        }
    }

    return 0;
}
