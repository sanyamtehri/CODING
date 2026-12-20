#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int n;
    int arr[100];

    cout << "Enter size of array: ";
    cin >> n;

    if (n < 2 || n > 100)
    {
        cout << "Invalid size";
        return 0;
    }

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int largest = arr[0];
    long long secondLargest = LLONG_MIN;

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if (arr[i] < largest && arr[i] > secondLargest)
        {
            secondLargest = arr[i];
        }
    }

    if (secondLargest == LLONG_MIN)
    {
        cout << "Second largest does not exist";
    }
    else
    {
        cout << "Second largest = " << secondLargest;
    }

    return 0;
}