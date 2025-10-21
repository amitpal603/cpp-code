#include<iostream>
using namespace std;

template < typename T>
class Overloading
{
    public:

    T print(T a,T b){
        cout<<" Sum of two number "<<a+b<<endl;
    }

    T print(T a,T b, T c){
        cout<<" Three number Addtion "<<a+b+c;
    }
};
int main()
{
    Overloading <int> obj;
    obj.print(8,9);
    obj.print(5,9,6);
  return 0;
}