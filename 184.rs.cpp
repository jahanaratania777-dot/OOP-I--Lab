C++

#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    char str[100], temp;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    char *p1 = str;
    char *p2 = str + strlen(str) - 1;

    while (p1 < p2)
    {
        temp = *p1;
        *p1 = *p2;
        *p2 = temp;

        p1++;
        p2--;
    }

    cout << "Reversed string: " << str << endl;

    return 0;
}
