#include <iostream>
using namespace std;

void changeValue(int &n)
{
    n = n + 10;

    cout << "Inside function: " << n << endl;
}

int main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    cout << "Before function: " << num << endl;

    changeValue(num);

    cout << "After function: " << num << endl;

    return 0;
}