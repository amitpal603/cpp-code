#include "iostream"
using namespace std;

int main()
{
    int arr[3];
    int i, j;

    // input
    for (i = 1; i <= 3; i++)
    {

        cin >> arr[i];
    }
    for (i = 1; i <= 3; i++)
    {

        cout << arr[i] << " ";

        cout << endl;
    }
}