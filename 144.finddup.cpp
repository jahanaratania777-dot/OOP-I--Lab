C++
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    int i, j;

    cout << "Enter a string: ";
    getline(cin, str);

    cout << "Duplicate characters are: ";

    for (i = 0; i < str.length(); i++)
    {
        for (j = i + 1; j < str.length(); j++)
        {
            if (str[i] == str[j])
            {
                cout << str[i] << " ";
                break;
            }
        }

        // Avoid checking the same character again
        for (j = 0; j < i; j++)
        {
            if (str[i] == str[j])
                break;
        }

        if (j < i)
            continue;
    }

    return 0;
}
