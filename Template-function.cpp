#include <iostream>
using namespace std;

template < typename T1, typename T2 , typename T3>

class Template{
    private:
    T1 age;
    T2 name;
    T3 *arr;
    int  size;
    public:

    Template( T1 age ,T2 name){
        this->age = age;
        this->name = name;
        
    }
    Template(T3 arr[],int size){
        this->size = size;
        arr = new T3[size];

        for(int i = 0; i<size; i++){
            arr[i];
        }
    }

    void print(){
        cout<<" Name : "<<name<<endl;
        cout<<" Age : "<<age;
    }
    void print1();
};
template < typename T1,typename T2 , typename T3 >
void Template<T1,T2,T3>::print1(){
    for(int i = 0 ; i<size; i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[5] = {1,2,3,4,5}; 
    Template <int,string,int> t(19,"Amit Pal");
    Template <int ,string,int> t1( arr,5);
    t1.print1();
    t.print();
}