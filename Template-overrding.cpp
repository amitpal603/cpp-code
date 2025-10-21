#include "iostream"

using namespace std;

template <typename T>
class Over
{
public:
    virtual  void print( )
    {
        cout << " Base Class Function are called.." ;
    }
};
template <typename T>
class Rrding : public Over<T>
{
public:
    void print( )
    {
        cout << " Child Class Function are called.." ;
    }
};
int main()
{
    Rrding <int> obj1;
    Over <int> *obj;
    
    obj = &obj1;
    obj->print();
}