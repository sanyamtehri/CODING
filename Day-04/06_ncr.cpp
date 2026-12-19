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

long long nCr(int n, int r)
{
    long long numerator = factorial(n);

    long long denominator = factorial(r) * factorial(n - r);

    return numerator / denominator;
}

int main()
{
    int n, r;

    cout << "Enter n and r: ";
    cin >> n >> r;

    if (n < 0 || r < 0 || r > n)
    {
        cout << "Invalid input";
    }
    else if (n > 20)
    {
        cout << "Number too large";
    }
    else
    {
        cout << "nCr = " << nCr(n, r) << endl;
    }

    return 0;
}