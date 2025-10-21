#include<iostream>
using namespace std;
//Template function overrding in the class..?
template < typename T >
class Overrding
{
    public:
   virtual void Demo(T a){
        cout<<"Base class Function..?"<<endl;
        cout<<a;
    }
    
};
template < typename T>
class Over : public Overrding <T>{
    public:
    void Demo(T a){
        cout<<"Child class Function..?"<<endl;
        cout<<a;
    }
};
int main()
{
    Overrding <int> *obj;
    Over <int> obj1;
    obj = &obj1;
    obj->Demo(6);
  return 0;
}