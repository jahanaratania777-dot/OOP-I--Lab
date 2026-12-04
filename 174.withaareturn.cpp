C++

#include <iostream>
using namespace std;

int add(int a, int b)
{
    return a + b;
}

int main()
{
    int x, y, sum;

    cout << "Enter two numbers: ";
    cin >> x >> y;

    sum = add(x, y);

    cout << "Sum = " << sum << endl;

    return 0;
}
