C++

#include <iostream>
using namespace std;

int main()
{
    int num = 50;
    int *ptr;

    ptr = &num;

    cout << "Value of num = " << num << endl;
    cout << "Accessing num using pointer = " << *ptr << endl;

    return 0;
}
