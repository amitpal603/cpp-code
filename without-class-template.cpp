#include<iostream>
using namespace std;

template < typename T1=int > 
class withoutPra
{
    T1 a,b;
    public:
    
    
    withoutPra(T1 a, T1 b){
        this->a = a;
        this->b = b;
    }

    T1 ave(){
        T1 a  = (a+b)/2.0;
        cout<<" Averge "<<a;
    }
    
};
int main()
{
    withoutPra <> obj(5,9);
    obj.ave();
  return 0;
}