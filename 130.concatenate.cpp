C++

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str1, str2, str3;

    cout << "Enter first string: ";
    getline(cin, str1);

    cout << "Enter second string: ";
    getline(cin, str2);

    str3 = str1 + str2;

    cout << "Concatenated string is: " << str3;

    return 0;
}
