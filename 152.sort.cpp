C++

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    string str;

    cout << "Enter a string: ";
    getline(cin, str);

    sort(str.begin(), str.end());

    cout << "String after sorting characters: " << str << endl;

    return 0;
}
