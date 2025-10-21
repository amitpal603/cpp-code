#include<iostream>
using namespace std;

class Person
{
    string name;
    int age;
    string country;
    public:
    Person(string name,string country,int age);
    void detial(){
        cout<<"Name : "<<name<<endl;
        cout<<"Age : "<<age<<endl;
        cout<<"Country : "<<country<<endl;
    }
};

    Person::Person(string name,string country,int age){
        this->name = name;
        this->age = age;
        this->country = country;
    }

int main()
{
    Person p1("Amit Pal","America",20),p2("adity Pal","china",13),p3("Aman Pal","Dubai",15);
    p1.detial();
    p2.detial();
    p3.detial();
  return 0;
}