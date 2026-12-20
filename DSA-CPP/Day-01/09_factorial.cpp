#include <iostream>
using namespace std;

int main()
{
    int n, fact = 1;
    cout << "ENTER N<<";
    cin >> n;
    for (int i = 1; i <= n; i++)
        fact *= i;
    cout << "factorial is" << fact;
    return 0;
}