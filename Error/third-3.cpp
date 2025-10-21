#include"iostream"

class Value{
    private:
    int i;
    float f;
    public:
    Value(){
        i = 0;
        f = 0.0;
        //return 1;    Error this line
    }
};
int main(){
    Value v1;
    return 0;
}