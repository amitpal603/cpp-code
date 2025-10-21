#include <iostream>
using namespace std;
//Template function overloading in class..?
template <typename T1, typename T2, typename T3>
class MultiPra
{
    T1 name;
    T2 age;
    T3 salary;

    public:
    

    void getData(T1 name ,T2 age){
        cout<<" Name : "<<name<<endl;
        cout<<" Age : "<<age<<endl;
    }
    void getData(T1 name ,T2 age , T3 salary){
        cout<<" Name : "<<name<<endl;
        cout<<" Age : "<<age<<endl;
        cout<<" Salary : "<<salary<<endl;

    }
           
};

int main()
{
    MultiPra <string,int ,float> obj;
    obj.getData("Amit",19);
    cout<<endl;
    obj.getData("Amit Pal",19,45676.56);   
    return 0;
}