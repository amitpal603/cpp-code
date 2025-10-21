#include <iostream>
using namespace std;
class text
{
    int num;
    public:

    text (){
        num = 8;
    }
    void operator ++(){
        num = num+100;
    }
    void print(){
        cout<<" The count is : "<<num;
    }
    
};
int main()
{
    text t;
    ++t;
    t.print();
    
    return 0;
}