C++
#include <iostream>
using namespace std;

int main() {
    int r, c, sum = 0;
    int A[10][10];

    cout << "Enter rows and columns: ";
    cin >> r >> c;

    cout << "Enter matrix elements:\n";
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> A[i][j];
            sum += A[i][j];
        }
    }

    cout << "Sum of all matrix elements = " << sum;

    return 0;
}
