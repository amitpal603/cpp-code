#include"iostream"

using namespace std;

class Animal{
    public:
     void eat(){
        cout<<"Animal Eat food.."<<endl;
     }
     virtual void makeSound(){
        cout<<"Generice sound in animal.."<<endl;
     }
};
class dog :public Animal{
    public:
    void makeSound(){
        cout<<" Dog sound boof.. boof.."<<endl;
    }
};

int main(){
    Animal my;
    dog d;
    cout<<"Animal class.."<<endl;
    my.eat();
    my.makeSound();
    cout<<endl;
    cout<<" Dog class.."<<endl;
    d.eat();
    d.makeSound();
}