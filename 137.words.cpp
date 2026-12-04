C++

#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main()
{
    string str, word;
    int count = 0;

    cout << "Enter a string: ";
    getline(cin, str);

    stringstream ss(str);

    while (ss >> word)
    {
        count++;
    }

    cout << "Total number of words: " << count << endl;

    return 0;
}
