C++

#include <iostream>
using namespace std;

int main() {
    int num1, num2, num3;

    cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;

    if (num1 <= num2 && num1 <= num3) {
        cout << num1 << " is the smallest number." << endl;
    }
    else if (num2 <= num1 && num2 <= num3) {
        cout << num2 << " is the smallest number." << endl;
    }
    else {
        cout << num3 << " is the smallest number." << endl;
    }

    return 0;
}
