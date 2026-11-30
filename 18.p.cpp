C++

#include <iostream>
using namespace std;

int main() {
    float length, width, perimeter;

    cout << "Enter the length of rectangle: ";
    cin >> length;

    cout << "Enter the width of rectangle: ";
    cin >> width;

    perimeter = 2 * (length + width);

    cout << "Perimeter of rectangle = " << perimeter << endl;

    return 0;
}
