#include"iostream"
#include"string"

using namespace std;

class Binary{
    string b;
     
    public:
     void inputbi();
    void checkbi();
     void display();
     void compliment();
};
    void Binary ::inputbi(){
        cout<<"Enter Binary :";
        cin>>b;
    }
    void Binary ::checkbi(){
         for(int i=0; i<b.length(); i++){
            if(b.at(i)!= '0' && b.at(i)!= '1'){
                cout<<"Invialid Binary Format";
                return;
            }
        }
        cout<<"Displaying the binary format :"<<endl;
    }
    void Binary ::compliment(){
        cout<<"1's Compliment :";
        for(int i=0; i<b.length(); i++){
            if(b.at(i)== '0'){
                b.at(i) = '1';
            }
            else{
                b.at(i) = '0';
            }
            cout<<b.at(i);
            return;
        }
    }
    void Binary ::display(){
        for(int i=0; i<b.length(); i++){
            cout<<b;
            return;
        }
        cout<<endl;
    }   
    int main(){
        Binary b;
       b.inputbi();
       b.checkbi();
       b.display();
       cout<<endl;
       b.compliment();
       b.display();
      
    }
