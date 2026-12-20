#include <iostream>
using namespace std;
int main()
{
    int a;
    cout << "enter a";
    cin >> a;
    if (a % 5 == 0 && a % 11 == 0)
        cout << "Divisible";
    else
        cout << "not divisible";
    return 0;
}