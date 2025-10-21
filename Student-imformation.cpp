#include"iostream"
using namespace std;

class Student{
    private:
    string name;
    int Class;
    int roll_number;
    int marks;
    public:
    
      //void imformation();
    void setinfo(string Newname){
        name=Newname;
    }
    void setint(int Newclass,int Newroll,int Newmarks){
        Class = Newclass;
        roll_number = Newroll;
        marks = Newmarks;
    }
    
    string getinfo(){
        return name;
    }
    int getint(){
        return Class;
        return roll_number;
        return marks;
    }
     void imformation(){
        if(marks>=80 && marks<=100){
            cout<<"Name of student :"<<name<<endl;
            cout<<"Student of a class "<<Class<<endl;
            cout<<"Roll-No of student :"<<roll_number<<endl;
            cout<<"Marks of student :"<<marks<<endl;
            cout<<"Grade of student: Grade A";
            cout<<endl;
        }
        else if(marks>=60 && marks<=80){
            cout<<"Name of student :"<<name<<endl;
            cout<<"Student of a class "<<Class<<endl;
            cout<<"Roll-No of student :"<<roll_number<<endl;
            cout<<"Marks of student :"<<marks<<endl;
            cout<<"Grade of student: Grade B";
            cout<<endl;
        }
        else if(marks>=50 && marks>=65){
            cout<<"Name of student :"<<name<<endl;
            cout<<"Student of a class "<<Class<<endl;
            cout<<"Roll-No of student :"<<roll_number<<endl;
            cout<<"Marks of student :"<<marks<<endl;
            cout<<"Grade of student: Grade C";
            cout<<endl;
        }
        else if(marks>=40 && marks<=55){
            cout<<"Name of student :"<<name<<endl;
            cout<<"Student of a class "<<Class<<endl;
            cout<<"Roll-No of student :"<<roll_number<<endl;
            cout<<"Marks of student :"<<marks<<endl;
            cout<<"Grade of student: Grade D";
            cout<<endl;
        }
        else if(marks>=20 && marks<=40){
            cout<<"Name of student :"<<name<<endl;
            cout<<"Student of a class "<<Class<<endl;
            cout<<"Roll-No of student :"<<roll_number<<endl;
            cout<<"Marks of student :"<<marks<<endl;
            cout<<"Grade of student: Grade E"<<endl;
            cout<<"But you are faild !"<<endl;
        }
        else{
            cout<<"Not a provoid other student imformation !";
        }
    }
};
    int main(){
        Student s1,s2,s3,s4,s5;
        //Student 1 information
        s1.setinfo("Amit Pal");
        s1.getinfo();
        s1.setint(8,1,84);
        s1.getint();
        s1.imformation();
        cout<<endl;
        //Student 2 information
        s1.setinfo("Aditya Singh");
        s1.getinfo();
        s1.setint(8,2,75);
        s1.getint();
        s1.imformation();
        cout<<endl;
        //Student 3 information
        s1.setinfo("Saragam Keshari");
        s1.getinfo();
        s1.setint(8,3,55);
        s1.getint();
        s1.imformation();
        cout<<endl;
        //Student 4 information
        s1.setinfo("Anurag Rai");
        s1.getinfo();
        s1.setint(8,4,45);
        s1.getint();
        s1.imformation();
        cout<<endl;
        //Student 5 information
        s1.setinfo("Raghav Pal");
        s1.getinfo();
        s1.setint(8,5,30);
        s1.getint();
        s1.imformation();
        cout<<endl;
        s1.setinfo("Anuradha Pal");
        s1.getinfo();
        s1.setint(8,5,19);
        s1.getint();
        s1.imformation();
        
    }