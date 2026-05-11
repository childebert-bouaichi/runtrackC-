#include <iostream>
using namespace std;

int main()
{
  int n = 3;
  int m = 5;
  int temp = 0;

  cout << " n: " << n << "\n";
  cout << " m: " << m << "\n";
  temp = n;
  n = m;
  m = temp;
  cout << "\n n: " << n << "\n";
  cout <<" m: " << m << "\n";
  return 0;
}
