C++

#include <iostream>
using namespace std;

void fibonacci(int n)
{
    int a = 0, b = 1, c;

    cout << "Fibonacci Series: ";

    for (int i = 1; i <= n; i++)
    {
        cout << a << " ";

        c = a + b;
        a = b;
        b = c;
    }

    cout << endl;
}

int main()
{
    int n;

    cout << "Enter the number of terms: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Please enter a positive number." << endl;
    }
    else
    {
        fibonacci(n);
    }

    return 0;
}
