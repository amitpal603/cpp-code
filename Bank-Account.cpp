#include<iostream>

using namespace std;

class BankAccount
{
    private:
    int AccountNum;
    int Balance;

    public:
    int account;
    int withdrow;
    void Deposit();
    void Withdrow();
    BankAccount(int acco,int bal,int accou,int with);
    void display(){
        cout<<"Bank Account Information ->"<<endl;
        cout<<"Account Number : "<<AccountNum<<endl;
        cout<<"Deposit Balance : "<<account<<endl;
        

    }
};
    BankAccount::BankAccount(int acco,int bal,int accou,int with){
        AccountNum = acco;
        Balance = bal;
        account = accou;
        withdrow = with;
    }
      void BankAccount::Deposit(){
        
         account = account+Balance;
    }
    void BankAccount ::Withdrow(){
        if(account> withdrow){
            int with = account - withdrow;
            cout<<"Withdrow the money : "<<withdrow<<endl;
            cout<<"After withdrowing Money : "<<with<<endl;
        }else{
            cout<<"Not  a valid money :\n";
        }
    }

int main()
{
    BankAccount b1 = BankAccount(23455,0,6000,2000);
    b1.display();
    b1.Withdrow();
    
  return 0;
}