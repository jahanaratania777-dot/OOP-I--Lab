C++

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    int count = 0;

    cout << "Enter a string: ";
    getline(cin, str);

    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            count++;
        }
    }

    cout << "Total number of uppercase letters: " << count << endl;

    return 0;
}
