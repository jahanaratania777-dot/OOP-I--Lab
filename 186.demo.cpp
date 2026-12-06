C++

#include <iostream>
using namespace std;

int main()
{
    int num = 50;

    int *ptr = &num;
    int **pptr = &ptr;

    cout << "Value of num = " << num << endl;
    cout << "Value using pointer = " << *ptr << endl;
    cout << "Value using pointer to pointer = " << **pptr << endl;

    cout << "Address of num = " << &num << endl;
    cout << "Address stored in ptr = " << ptr << endl;
    cout << "Address stored in pptr = " << pptr << endl;

    return 0;
}
