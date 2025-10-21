#include <iostream>
using namespace std;

template <typename T>

T Ave(T a, T b)
{
    T ave = (a + b) / 2.0;
    cout << "Average of two number : " << ave << endl;
}
template <typename t>
t Ave(t a, t b, t c)
{
    t ave = (a + b + c) / 3.0;
    cout << "Average of two number : " << ave << endl;
}

int main()
{
    Ave<int>(5, 9);
    Ave<int>(4, 8, 9);
    return 0;
}