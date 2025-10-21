#include"iostream"

using namespace std;

class Binary_Search
{   
public:

    int Search(int arr[],int n,int tarValue);
};
int Binary_Search::Search(int arr[],int n,int tarValue){
    int low,mid,high;
    mid = (low+high)/2;
    low = 0;
    high = n-1;

    for(int i = 0; i<n; i++){
        cout<<arr[i]<<" ";
    }
cout<<endl;
    for(int i = 0; i<n; i++){
        if(arr[i] == tarValue){
            cout<<" Element already In Array Of Index "<<i<<endl;
            return i;
        }
        else if(arr[i]< tarValue){
            mid = low+1;
        }
        else{
            mid = high-1;
        }
    }
    return -1;

}
int main(){
    int arr[10] = {2,12,22,32,42,52,56,63,75,85};
    int n = sizeof(arr)/sizeof(arr[0]);
    int target;
    cout<<" Enter The Find Target Value : ";
    cin>>target;
    Binary_Search B;

    int result = B.Search(arr,n,target);
    if(result == -1){
        cout<<" Not Found Element In Array..? ";
    }
    return 0;

}

