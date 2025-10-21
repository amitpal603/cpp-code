#include <iostream>
using namespace std;

class LinearSearch
{
    public:

    int Search(int arr[],int size, int target){
        for(int i = 0; i<size; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
        for(int i = 0; i<size; i++){
            if(arr[i] == target){
                cout<<" Find Element in already in list in index "<<i<<endl;
                return i;
            }
        }
        return -1;
            
    }
};
int main()
{
    int arr[10] = {34,67,90,23,89,45,22,99,233,55};
    int n = sizeof(arr)/sizeof(arr[0]);
    int target;
    cout<<" Enter the target value in array.. : ";
    cin>>target;
    LinearSearch l;
        int result = l.Search(arr,n,target);

        if(result == -1){
            cout<<" Not Found Element in Array..";
        }

    return 0;
}