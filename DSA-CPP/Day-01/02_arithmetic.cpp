#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cout << "Enter value of a and b:";
    cin >> a >> b;
    cout << "Addition of a and b is:" << a + b << endl;
    cout << "Subtraction of a and b is:" << a - b << endl;
    cout << "Multiplication of a and b is:" << a * b << endl;
    if (b != 0)
    {
        cout << "Division of a and b is:" << a / b << endl;
        cout << "Modulus of a and b is:" << a % b << endl;
    }
    else
    {
        cout << "Division and modulus by zero is not allowed." << endl;
    }
    return 0;
}