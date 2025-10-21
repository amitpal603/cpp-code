#include "iostream"
#define col 3
using namespace std;

class Rep
{
public:
    void Print(int arr[][col], int size, int arr1[][col], int size1)
    {
        cout << " Row Mejer.." << endl;
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size; j++)
            {
                cout << arr[i][j] << " ";
            }
            cout << endl;
        }
        cout << " Col Mejer.." << endl;
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size; j++)
            {
                cout << arr[i][j] << " ";
            }
            cout << endl;
        }
    }
};
int main()
{
    Rep r;
    int arr[][col] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int arr1[][col] = {1, 4, 7, 2, 5, 8, 3, 6, 9};
    int size1 = sizeof(arr) / sizeof(arr1[0]);
    int size = sizeof(arr) / sizeof(arr[0]);
    r.Print(arr, size, arr1, size1);
}