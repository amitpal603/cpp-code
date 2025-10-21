#include"iostream"
using namespace std;
class Over{
    protected:
    int x;
    public:
    Over(){
        x = 10;
    }
    void print(){
        cout<<"Base class function..."<<x<<endl;
    }
};
class rrding:public Over{
    public:
    int y = 7;
    void print(){
        cout<<"child class function..."<<x<<" "<<y<<endl; 
    }
};
int main(){
   Over *r;
   rrding r1;
   r = &r1;
  r1.print();
}