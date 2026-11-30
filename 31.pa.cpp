C++

#include <iostream>
using namespace std;

int main() {
    float marks;

    cout << "Enter student's marks: ";
    cin >> marks;

    if (marks >= 33) {
        cout << "Student has Passed." << endl;
    }
    else {
        cout << "Student has Failed." << endl;
    }

    return 0;
}
