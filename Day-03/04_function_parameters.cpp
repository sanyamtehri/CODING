#include <iostream>
using namespace std;
void add(float a, float b)
{
    cout << "sum= " << a + b << endl;
}
int main()
{
    int x, y;

    cout << "Enter two numbers: ";
    cin >> x >> y;

    add(x, y);

    return 0;
}