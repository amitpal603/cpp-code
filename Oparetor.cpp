#include"iostream"

using namespace std;

class Ex{
    private:
    int value;
    public:
    Ex(int value){
        this->value = value;
    }
    void operator ++(){
        value = value+10;
    }

    void display(){
        cout<<" count value this "<<value;
    }
};

int main(){
    Ex x(5);
    ++x;
    x.display();
}