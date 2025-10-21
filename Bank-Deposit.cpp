#include<iostream>
using namespace std;

class bankDeposit
{
    public:
    int pA;
    int year;
    float iR;
    int rValue;

    bankDeposit(){}
    bankDeposit(int pA,int year,float iR );
    bankDeposit(int pA,int year,int iR);
    void display(){
        cout<<"Deposit the current amount of bank "<<pA<<" rait of par year " <<year
        <<" of amount rait "<<iR<<" and return value "<<rValue;
    }
    
};
    bankDeposit::bankDeposit(int pA,int year,float iR){
        this->pA = pA;
        this->year = year;
        this->iR = iR;
        rValue =pA;

        for(int i=1; i<=year; i++){
            rValue = rValue*(1+iR);
        }
    }
    bankDeposit::bankDeposit(int pA,int year,int iR){
        this->pA = pA;
        this->year = year;
        this->iR = float(iR)/100;
        rValue =pA;

        for(int i=1; i<=year; i++){
            rValue = rValue*(1+iR);
        }
    }

int main()
{
     bankDeposit par1,par2,par3;
     cout<<"Enter the principle amount , yaer and rait of amount :";
     cin>>par1.pA>>par1.year>>par1.iR;
     par1 = bankDeposit(par1.pA,par1.year,par1.iR);
     par1.display();
     
  return 0;
}