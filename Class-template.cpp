#include <iostream>
using namespace std;

template <typename T>
class Hi
{
public:
    T *arr;
    int size;

    Hi(int sise)
    {
        this->size = size;
        arr = new T[size];
    }

    T dot(Hi &h)
    {
        T d = 0;
        for (int i = 0; i < size; i++)
        {
            d += arr[i] * h.arr[i];
        }
        cout << " Dot product : " << d << endl;
    }
};
int main()
{
    Hi<int> obj1(4), obj2(4);
    obj1.arr[0] = 3;
    obj1.arr[1] = 2;
    obj1.arr[2] = 4;
    obj1.arr[3] = 6;

    obj2.arr[0] = 0;
    obj2.arr[1] = 3;
    obj2.arr[2] = 1;
    obj2.arr[3] = 9;

    obj1.dot(obj2);
    Hi<float> obj3(4), obj4(4);
    obj3.arr[0] = 3.3;
    obj3.arr[1] = 2.1;
    obj3.arr[2] = 4.8;
    obj3.arr[3] = 6.2;

    obj4.arr[0] = 0.0;
    obj4.arr[1] = 3.6;
    obj4.arr[2] = 1.1;
    obj4.arr[3] = 9.2;

    obj3.dot(obj4);
    return 0;
}