#include <iostream>
using namespace std;

template <typename T>

T Ave(T a, T b)
{
    T ave = (a + b) / 2.0;
    cout << "Average of two number : " << ave << endl;
}

int main()
{
    Ave<int>(5, 9);
    Ave<float>(5.5, 9.3);
    Ave<char>(100, 100);
    return 0;
}