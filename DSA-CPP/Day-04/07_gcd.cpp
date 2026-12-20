#include <iostream>
using namespace std;

int findGCD(int a, int b)
{
    while (b != 0)
    {
        int remainder = a % b;
        a = b;
        b = remainder;
    }

    return a;
}

int main()
{
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    if (a < 0 || b < 0)
    {
        cout << "Enter non-negative numbers";
    }
    else if (a == 0 && b == 0)
    {
        cout << "GCD is undefined";
    }
    else
    {
        cout << "GCD = " << findGCD(a, b) << endl;
    }

    return 0;
}