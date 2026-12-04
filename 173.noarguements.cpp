C++

#include <iostream>
using namespace std;

int add()
{
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    return a + b;
}

int main()
{
    int sum;

    sum = add();

    cout << "Sum = " << sum << endl;

    return 0;
}
