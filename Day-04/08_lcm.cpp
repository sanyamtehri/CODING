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

long long findLCM(int a, int b)
{
    if (a == 0 || b == 0)
    {
        return 0;
    }

    return 1LL * (a / findGCD(a, b)) * b;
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
    else
    {
        cout << "LCM = " << findLCM(a, b) << endl;
    }

    return 0;
}