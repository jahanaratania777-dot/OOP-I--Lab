C++

#include <iostream>
using namespace std;

int main()
{
    char str1[100], str2[100];

    cout << "Enter first string: ";
    cin.getline(str1, 100);

    cout << "Enter second string: ";
    cin.getline(str2, 100);

    char *p1 = str1;
    char *p2 = str2;

    while (*p1 == *p2 && *p1 != '\0')
    {
        p1++;
        p2++;
    }

    if (*p1 == *p2)
    {
        cout << "Both strings are equal." << endl;
    }
    else
    {
        cout << "Strings are not equal." << endl;
    }

    return 0;
}
