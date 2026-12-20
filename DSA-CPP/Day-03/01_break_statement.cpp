#include <iostream>
using namespace std;
int main()
{
    int n, sum = 0;
    while (true)
    {
        cout << "ENTER NUMBER: ";
        cin >> n;
        if (n == 0)
            break;
        sum = sum + n;
    }
    cout << "TOTAL SUM= " << sum;
    return 0;
}