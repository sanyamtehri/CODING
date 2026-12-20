#include <iostream>
using namespace std;

int main()
{
    int n;
    int arr[100];
    int even = 0, odd = 0;

    cout << "Enter size of array: ";
    cin >> n;

    if (n <= 0 || n > 100)
    {
        cout << "Invalid size";
        return 0;
    }

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    cout << "Even numbers = " << even << endl;
    cout << "Odd numbers = " << odd << endl;

    return 0;
}