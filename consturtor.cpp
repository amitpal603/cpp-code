#include<iostream>
using namespace std;
class Ex
{
    private:
    int age;
    string name;
    public:

    void print(){
        cout<<" Name :"<<name<<endl;
        cout<<" Age :"<<age<<endl;
    }
    Ex(int age,string name){
        this->age = age;
        this->name = name;
    }
};
class Exx{
    int roll;
    string language;
public:
    void print(){
        cout<<" Roll-no :"<<roll<<endl;
        cout<<" Languuage :"<<language<<endl;
    }
    Exx(int roll ,string language){
        this->language = language;
        this->roll = roll;
    }
};
class Exxx :   public Ex,public Exx{
    string DOB;
    public:
    Exxx(int age,string name,int roll,string language,string DOB):Ex(age,name),Exx(roll,language){
        this->DOB = DOB;
    }
    void print(){
        Ex::print();
        cout<<" DOB : "<<DOB;
    }
    
};   
int main()
{
    Exxx x(19,"Amit Pal",9,"java","2005");
    x.print();

  return 0;
}