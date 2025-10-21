#include <iostream>
using namespace std;

template <typename T1, typename T2, typename T3>
class MultiPra
{
    T1 name;
    T2 age;
    T3 salary;

    public:
    MultiPra(T1 name ,T2 age,T3 salary){
        this->name = name;
        this->age = age;
        this->salary = salary;
    }

    void getData(){
        cout<<" Name : "<<name<<endl;
        cout<<" Age : "<<age<<endl;
        cout<<" Salary : "<<salary<<endl;
    }
    
};
int main()
{
    MultiPra <string,int ,float> obj("Amit Pal",19,50000.00);
    obj.getData();   
    return 0;
}