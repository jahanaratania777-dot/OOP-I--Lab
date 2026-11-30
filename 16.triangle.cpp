C++

#include <iostream>
using namespace std;

int main() {
    float base, height, area;

    cout << "Enter the base of triangle: ";
    cin >> base;

    cout << "Enter the height of triangle: ";
    cin >> height;

    area = 0.5 * base * height;

    cout << "Area of triangle = " << area << endl;

    return 0;
}
