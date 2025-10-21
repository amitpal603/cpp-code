#include"iostream"

using namespace std;

class Ex{
    private:
    int value;
    public:
    Ex(int value){
        this->value = value;
    }
    // pre increment
    int operator ++(int){
        ++value;
    }
    // post increment
    int operator ++(){
        value++;
    }

    void display(){
        cout<<" count value this "<<value;
    }
};

int main(){
    Ex x(5);
    cout<<"Original value.."<<endl;
    x.display();
    cout<<endl;
    ++x;
    cout<<"Pre increment.."<<endl;
    x.display();
    cout<<endl;
   x++;
   cout<<"Post increment.."<<endl;
   x.display();
}