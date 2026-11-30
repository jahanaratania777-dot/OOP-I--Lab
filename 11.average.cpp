C++

#include <iostream>
using namespace std;

class Average
{
private:
    float num1, num2, num3;

public:
    void input()
    {
        cout << "Enter three numbers: ";
        cin >> num1 >> num2 >> num3;
    }

    void calculate()
    {
        float avg = (num1 + num2 + num3) / 3;
        cout << "Average = " << avg << endl;
    }
};

int main()
{
    Average obj;

    obj.input();
    obj.calculate();

    return 0;
}
