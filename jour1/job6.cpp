#include <iostream>
using namespace std;

int main()
{
  int n = 0;

  cout << "Veuillez entrer une table de multiplication:";
  cin >> n;

  for (int i = 1; i <=10; i++)
    {
      cout << n << " * " << i << " = " << n * i << "\n";
  }
  return 0;
}
