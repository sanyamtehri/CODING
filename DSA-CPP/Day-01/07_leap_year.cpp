#include <iostream>
using namespace std;
int main()
{
    int a;
    cout << "enter a";
    cin >> a;
    if (a % 400 == 0 || (a % 4 == 0 && a % 100 != 0))
        cout << "a is leap year" << a << endl;
    else
        cout << "its not a leap year" << a << endl;
    return 0;
}