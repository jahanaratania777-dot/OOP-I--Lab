C++

#include <iostream>
#include <string>
using namespace std;

int findLength(string str)
{
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++)
    {
        count++;
    }

    return count;
}

int main()
{
    string str;

    cout << "Enter a string: ";
    getline(cin, str);

    cout << "Length of the string = " << findLength(str) << endl;

    return 0;
}
