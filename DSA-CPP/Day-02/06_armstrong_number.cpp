#include <iostream>
using namespace std;

int main()
{
    int n, original, temp, digit, count = 0;
    long long sum = 0;

    cout << "Enter a number: ";
    cin >> n;

    if (n < 0)
    {
        cout << "Not Armstrong";
        return 0;
    }

    original = n;
    temp = n;

    // Count digits
    do
    {
        count++;
        temp = temp / 10;
    } while (temp != 0);

    // Calculate sum of powers
    while (n != 0)
    {
        digit = n % 10;

        long long power = 1;

        for (int i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
        n = n / 10;
    }

    if (sum == original)
        cout << "Armstrong Number";
    else
        cout << "Not Armstrong Number";

    return 0;
}