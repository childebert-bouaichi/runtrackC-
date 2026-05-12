#include <iostream>
using namespace std;

int main()
{
  int a = 0;
  int b = 0;

  cout << "Entrer le 1er intervalle: ";
  cin >> a;
  cout << endl << "entrer le 2ème intervalle:";
  cin >> b;

  for (int i = a; i >= a && i <= b; i++)
    {
      cout << i << endl;
    }

  return 0;
}
