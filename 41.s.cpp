C++

#include <iostream>
using namespace std;

class IncomeTax {
private:
    double salary, tax;

public:
    void getSalary() {
        cout << "Enter your annual salary: ";
        cin >> salary;
    }

    void calculateTax() {
        if (salary <= 300000) {
            tax = 0;
        }
        else if (salary <= 400000) {
            tax = (salary - 300000) * 0.05;
        }
        else if (salary <= 700000) {
            tax = 5000 + (salary - 400000) * 0.10;
        }
        else if (salary <= 1100000) {
            tax = 35000 + (salary - 700000) * 0.15;
        }
        else {
            tax = 95000 + (salary - 1100000) * 0.20;
        }
    }

    void displayTax() {
        cout << "\nAnnual Salary: " << salary << endl;
        cout << "Income Tax: " << tax << endl;
    }
};

int main() {
    IncomeTax person;

    person.getSalary();
    person.calculateTax();
    person.displayTax();

    return 0;
}
