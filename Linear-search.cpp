#include <iostream>
using namespace std;

int linearSearch(int arr[], int n, int target)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            cout << "Element found at index: " << i << endl;
            return i; // Return the index where the element is found
        }
    }
    return -1; // Return -1 if the element is not found
}

int main()
{
    int arr[10] = {23, 67, 89, 90, 100, 45, 78, 12, 87, 44};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target;

    cout << "Enter the target element: ";
    cin >> target;

    int result = linearSearch(arr, n, target);

    if (result == -1)
    {
        cout << "Element not found." << endl;
    }
    return 0;
}
