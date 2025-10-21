#include"iostream"
using namespace std;

class Employee{
    string name;
    int emplo_id;
    int production;
    float salary;
    

    public:
    void setinfo(string newname){
        name = newname;
    }
    string getinfo(){
        return name;
    }
    void setemp(int emploid,int produ){
        emplo_id = emploid;
        production = produ;
    }
    int getemp()
    {
        return production;
        return emplo_id;
    }
    void setspro(float sal){
        salary = sal;
    }
    float getspro(){
        return salary;
    }

    void Proformnce(){
        if(production>=80 && production<=100){
            cout<<"Name of employee :"<<name<<endl;
            cout<<"Employee id :"<<emplo_id<<endl;
            salary = salary*5;
            cout<<"Employee salary :"<<salary<<endl;
        }
        else if(production>=60 && production<=80){
             cout<<"Name of employee :"<<name<<endl;
            cout<<"Employee id :"<<emplo_id<<endl;
            salary = salary*4;
            cout<<"Employee salary :"<<salary<<endl;
        }
        else if(production>=50 && production<=60){
             cout<<"Name of employee :"<<name<<endl;
            cout<<"Employee id :"<<emplo_id<<endl;
            salary = salary*3;
            cout<<"Employee salary :"<<salary<<endl;
        }
        else if(production>=40 && production<=50){
             cout<<"Name of employee :"<<name<<endl;
            cout<<"Employee id :"<<emplo_id<<endl;
            salary = salary*2;
            cout<<"Employee salary :"<<salary<<endl;
        }
        else if(production>=30 && production<=40){
             cout<<"Name of employee :"<<name<<endl;
            cout<<"Employee id :"<<emplo_id<<endl;
            salary = salary*1.5;
            cout<<"Employee salary :"<<salary<<endl;
        }
        else{
            cout<<"You have not a best praformnce and try it best proformnce to increceing you salary !";
        }
    }
};
int main(){
    Employee Emplo1,Emplo2,Emplo3,Emplo4,Emplo5;
    //employee 1st
    Emplo1.setinfo("Amit Pal");
    Emplo1.getinfo();
    Emplo1.setemp(234,85);
    Emplo1.getemp();
    Emplo1.setspro(567800.34);
    Emplo1.getspro();
    Emplo1.Proformnce();
    cout<<endl;
    Emplo1.setinfo("Aditya Pal");
    Emplo1.getinfo();
    Emplo1.setemp(236,65);
    Emplo1.getemp();
    Emplo1.setspro(567800.34);
    Emplo1.getspro();
    Emplo1.Proformnce();
    cout<<endl;
    Emplo1.setinfo("Archana");
    Emplo1.getinfo();
    Emplo1.setemp(238,45);
    Emplo1.getemp();
    Emplo1.setspro(567800.34);
    Emplo1.getspro();
    Emplo1.Proformnce();
    cout<<endl;
    Emplo1.setinfo("Jonh");
    Emplo1.getinfo();
    Emplo1.setemp(234,35);
    Emplo1.getemp();
    Emplo1.setspro(567800.34);
    Emplo1.getspro();
    Emplo1.Proformnce();
    cout<<endl;
    Emplo1.setinfo("Jonh sena");
    Emplo1.getinfo();
    Emplo1.setemp(239,30);
    Emplo1.getemp();
    Emplo1.setspro(567800.34);
    Emplo1.getspro();
    Emplo1.Proformnce();

}