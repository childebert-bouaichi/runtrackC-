#include <iostream>
using namespace std;

int main()
{
  char c = '\x01';
  short int p = 10;
  short x = p + 3; //13.
  short y = c + 1; //2.
  short z = c + p; //11.
  short w = (3 * p) + (5 * c); //35.
  cout << y << "\n";
  cout << p << "\n";
  cout << w << "\n";
  return 0;
}
