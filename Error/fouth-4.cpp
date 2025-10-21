#include"iostream"

using namespace std;
class Triplets{
    private:
    int t1,t2,t3;
    public:
    Triplets(int x,int y,int z){
        t1 = x;
        t2 = y;
        t3 = z;
    }
    void display(){
        cout<<endl<<t1<<t2<<t3;
        
    }
};
int main(){
    Triplets r(9,5,8);
    Triplets S(4,2,7);
    r.display();
    S.display();
   
    return 0;
}