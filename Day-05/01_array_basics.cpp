#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};

    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "First element = " << arr[0] << endl;

    cout << "Third element = " << arr[2] << endl;

    cout << "Last element = " << arr[size - 1] << endl;

    cout << "Array size = " << size << endl;

    return 0;
}