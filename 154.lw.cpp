C++

#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main()
{
    string sentence, word, largest = "";

    cout << "Enter a sentence: ";
    getline(cin, sentence);

    stringstream ss(sentence);

    while (ss >> word)
    {
        if (word.length() > largest.length())
        {
            largest = word;
        }
    }

    cout << "Largest word in the sentence: " << largest << endl;
    cout << "Length of largest word: " << largest.length() << endl;

    return 0;
}
