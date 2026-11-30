C++

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float principal, rate, time, amount, interest;

    cout << "Enter the principal amount: ";
    cin >> principal;

    cout << "Enter the rate of interest: ";
    cin >> rate;

    cout << "Enter the time (in years): ";
    cin >> time;

    amount = principal * pow((1 + rate / 100), time);

    interest = amount - principal;

    cout << "Compound Interest = " << interest << endl;
    cout << "Total Amount = " << amount << endl;

    return 0;
}
