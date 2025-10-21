#include<iostream>
using namespace std;
template < typename T >
    T add(T a,T b){
        cout<<" Sum of two number "<<a+b<<endl;
    }
    


int main()
{
    add<int>(5,4);
  return 0;
}