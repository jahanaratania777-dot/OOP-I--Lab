C++
#include <iostream>
using namespace std;

int main() {
    int r, c;
    int A[10][10];

    cout << "Enter rows and columns: ";
    cin >> r >> c;

    cout << "Enter matrix elements:\n";
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> A[i][j];
        }
    }

    int max = A[0][0];

    // Find maximum element
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (A[i][j] > max) {
                max = A[i][j];
            }
        }
    }

    cout << "Maximum element = " << max;

    return 0;
}
