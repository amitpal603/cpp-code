#include <iostream>
using namespace std;

template <typename T = int, typename T1 = string>

T Ave(T a, T b, T1 name)
{

    T ave = (a + b) / 2.0;
    cout << "Average of two number : " << ave << endl;
    cout << "Name :" << name << endl;
}

int main()
{
    Ave<>(5, 9, "amit");
    Ave<>(5.5, 9.3, "Pal");
    Ave<>(100, 100,"aditya" );
    return 0;
}