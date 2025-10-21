#include<iostream>
using namespace std;
  class base_A
{
    public:
    void Print(){
        cout<<"Hello Wlord A";
    }
};
class base_B
{
    public:
    void Print(){
        cout<<"Hello Wlord B";
    }
};
class base_C
{
    public:
    void Print(){
        cout<<"Hello Wlord C";
    }
};
class result:public base_A,public base_B,public base_C{
    public:
    void Print(){
        base_C::Print();
    }
};
int main()
{
    result obj;
    obj.Print();
  return 0;
}