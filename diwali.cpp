#include <iostream>
using namespace std;
class name
{
  int a, b;

public:
  friend void sum();
};
void sum()
{
  name n;
  n.a = 9;
  n.b = 10;
  int c = n.a + n.b;
  cout << "sum " << c;
}
int main()
{
  sum();
  return 0;
}