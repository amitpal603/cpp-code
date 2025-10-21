#include<iostream>
#define pi 3.1459
using namespace std;

class Circle
{
    int radius;

    public:
    Circle(){}
    Circle(int r);
    Circle(float R);
    void display(){
        float area,circumference;
        area = pi*radius*radius;
        circumference = 2*pi*radius;
        cout<<"Area of circle : "<<area<<endl;
        cout<<"circumfrence of circle : "<<circumference<<endl;
    }
};
 Circle::Circle(int r){
    radius = r;
 }
 Circle::Circle(float R){
    radius = R;
 }

int main()
{
    Circle c1,c2;
    int r,R;
    cout<<"Enter the radius r:";
    cin>>r;
    c1 = Circle(r);
    c1.display();
    cout<<"Enter the radius R :";
    cin>>R;
    c1 = Circle(R);
    c1.display();
  return 0;
}