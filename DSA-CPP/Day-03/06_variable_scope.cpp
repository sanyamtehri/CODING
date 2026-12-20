#include <iostream>
using namespace std;

int globalVar = 100;

void display()
{
    int a = 10;

    cout << "Local variable in display = " << a << endl;
    cout << "Global variable = " << globalVar << endl;
}

int main()
{
    int b = 20;

    cout << "Local variable in main = " << b << endl;
    cout << "Global variable = " << globalVar << endl;

    display();

    return 0;
}