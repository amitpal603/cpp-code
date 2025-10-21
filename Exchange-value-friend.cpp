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
        cout<<" Value of Ex1 class.."<<x<<endl;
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
        cout<<" Value of Ex2 class.."<<y<<endl;
    }
};

void swapping(Ex1 &e1,Ex2 &e2){
    int temp = e1.x;
    e1.x = e2.y;
    e2.y = temp;
}
int main(){
    Ex1 e(10);
    Ex2 e1(20);

    cout<<"Befor swapping.."<<endl;
    e.display();
    e1.display();

    swapping(e,e1);
    cout<<"After swapping.."<<endl;
    e.display();
    e1.display();
}