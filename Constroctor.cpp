#include <iostream>
using namespace std;
class Ex
{
private:
    int age;
    string name;

public:
    Ex(int age, string name)
    {
        this->age = age;
        this->name = name;
        cout << " First base class.." << endl;
    }
    void print1()
    {
        cout << " Name :" << name << endl;
        cout << " Age :" << age << endl;
    }
};
class Exx
{
private:
    string lan;
    string dre;

public:
    Exx(string lan, string dre)
    {
        this->lan = lan;
        this->dre = dre;
        cout << " Second base class.." << endl;
    }
    void print2()
    {
        cout << " Language :" << lan << endl;
        cout << " Dreame :" << dre << endl;
    }
};
class Exxx : public Ex, public Exx
{
private:
    float salary;

public:
    Exxx(int age, string name, string lan, string dre, float salary) : Ex(age, name), Exx(lan, dre)
    {
        this->salary = salary;
        cout << " Third base class.." << endl;
    }
    void print3()
    {
        cout << " Salary :" << salary;
    }
};
int main()
{
    Exxx x(19, "Amit Pal", "JavaScript", "Developer", 80000.00);
    x.print1();
    x.print2();
    x.print3();

    return 0;
}