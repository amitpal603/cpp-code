#include "iostream"

using namespace std;

class complex;
class calculater
{
public:
    int add(int a, int b)
    {
        return (a + b);
    }
    int sumrealcomplex(complex, complex);
    int sumcomplex(complex, complex);
};

class complex
{
    int a, b;
    // friend int calculater ::sumrealcomplex(complex o1,complex o2);
    // friend int calculater ::sumcomplex(complex o1,complex o2);
    friend class calculater;

public:
    void setvalue(int n1, int n2)
    {
        a = n1;
        b = n2;
    }
    void print()
    {
        cout << "complex number : " << a << " + " << b << "i" << endl;
    }
};

int calculater::sumrealcomplex(complex o1, complex o2)
{
    return o1.a + o2.a;
}
int calculater::sumcomplex(complex o1, complex o2)
{
    return (o1.a + o2.a) + (o1.b + o2.b);
}
int main()
{
    complex c1, c2, c3;
    c1.setvalue(2, 8);
    c2.setvalue(5, 9);
    calculater clac;
    int res = clac.sumrealcomplex(c1, c2);
    c1.print();
    int rest = clac.sumrealcomplex(c1, c2);
    c2.print();
}
