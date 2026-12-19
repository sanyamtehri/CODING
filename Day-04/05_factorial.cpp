#include <iostream>
using namespace std;

long long factorial(int n)
{
    long long fact = 1;

    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    if (num < 0)
    {
        cout << "Factorial is not defined";
    }
    else if (num > 20)
    {
        cout << "Number too large";
    }
    else
    {
        long long result = factorial(num);

        cout << "Factorial = " << result << endl;
    }

    return 0;
}