C++

#include <iostream>
using namespace std;

int main()
{
    char str1[100], str2[100];

    cout << "Enter a string: ";
    cin.getline(str1, 100);

    char *p1 = str1;
    char *p2 = str2;

    while (*p1 != '\0')
    {
        *p2 = *p1;
        p1++;
        p2++;
    }

    *p2 = '\0';

    cout << "Original string: " << str1 << endl;
    cout << "Copied string: " << str2 << endl;

    return 0;
}
