#include <iostream>
using namespace std;

int main()
{
  int n = 0;
  int nbReverse = 0;

  cout << "Entrer un nombre: ";
  cin >> n;
     while (n != 0)
   {
      nbReverse = nbReverse * 10;
      nbReverse = nbReverse + n%10;
      n = n/10;
   }
     cout << "\nVotre nombre en sense inversé: " << nbReverse << "\n";
  return 0;
}
