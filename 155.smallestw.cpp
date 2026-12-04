C++

#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main()
{
    string sentence, word, smallest = "";

    cout << "Enter a sentence: ";
    getline(cin, sentence);

    stringstream ss(sentence);

    while (ss >> word)
    {
        if (smallest == "" || word.length() < smallest.length())
        {
            smallest = word;
        }
    }

    if (smallest != "")
    {
        cout << "Smallest word in the sentence: " << smallest << endl;
        cout << "Length of smallest word: " << smallest.length() << endl;
    }
    else
    {
        cout << "No word found." << endl;
    }

    return 0;
}
