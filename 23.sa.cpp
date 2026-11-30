C++

#include <iostream>
using namespace std;

int main() {
    float basicSalary, houseRent, medicalAllowance, grossSalary;

    cout << "Enter basic salary: ";
    cin >> basicSalary;

    houseRent = basicSalary * 0.20;
    medicalAllowance = basicSalary * 0.10;

    grossSalary = basicSalary + houseRent + medicalAllowance;

    cout << "Basic Salary = " << basicSalary << endl;
    cout << "House Rent = " << houseRent << endl;
    cout << "Medical Allowance = " << medicalAllowance << endl;
    cout << "Gross Salary = " << grossSalary << endl;

    return 0;
}
