#include"iostream"
using namespace std;
class Ex2;
class Ex1{
    private:
    int x;
    public:
    Ex1(int x){
        this->x = x;
    }
    friend void swapping(Ex1 &e1,Ex2 &e2);

    void display(){
        cout<<" Value of class Ex1.."<<x<<endl;
    }
};
class Ex2{
    private:
    int y;
    public:
    Ex2(int y){
        this->y = y;
    }
    friend void swapping(Ex1 &e1,Ex2 &e2);

    void display(){
        cout<<" Value of class Ex1.."<<y<<endl;
    }
};

 void swapping(Ex1 &e1,Ex2 &e2){
    int temp = e1.x;
    e1.x = e2.y;
    e2.y= temp; 
}
int main(){
    Ex1 obj1(10);
    Ex2 obj2(20);

    cout<<"Befor Swapping.."<<endl;
    obj1.display();
    obj2.display();

    swapping(obj1,obj2);

    cout<<"After Swapping.."<<endl;
    obj1.display();
    obj2.display();
}