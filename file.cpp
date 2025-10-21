#include"iostream"
#include"fstream"

using namespace std;

int  main(){
    ofstream fout;
    int roll;
    char name[50];
    float marks;
    char ch;
    int rol;
    char nam[50];
    float mark;

    fout.open("demo.txt");
    do{
        cout<<"\n\n Enter Roll : ";
        cin>>roll;
        cout<<"\n Enter name : ";
        cin>>name;
        cout<<"\n Enter marks : ";
        cin>>marks;
        cout<<"\n\n Enter Roll : ";
        cin>>rol;
        cout<<"\n Enter name : ";
        cin>>nam;
        cout<<"\n Enter marks : ";
        cin>>mark;


        fout<<"Roll NO :\t"<<roll<<endl<<"Name :\t"<<name<<endl<<"Marks :\t "<<marks<<endl;
        cout<<endl;
        fout<<"Roll NO :\t"<<rol<<endl<<"Name :\t"<<nam<<endl<<"Marks :\t "<<mark<<endl;
        cout<<"\n\n Do you want to add another data (y\n) :";
        ch = getchar();
    
    }while (ch == 'y' || ch == 'Y');

    cout<<"\n DATA written successfully...";
    fout.close();
    
}