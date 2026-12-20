#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "enter n" << endl;
    cin >> n;
    if (n > 0)

        cout << "+ve";

    else if (n < 0)

        cout << "-ve";

    else

        cout << "zero";

    return 0;
}