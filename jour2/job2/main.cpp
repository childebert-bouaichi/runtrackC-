#include <iostream>
using namespace std;

int main()
{
  short n = 0;
  cout << "Entrer un nombre: " << endl;
  cin >> n;

  switch (n) {
  case 0:
    cout << " Très petit." << endl;
    break;
  case 1:
    cout << "Petit." << endl;
    break;
  case 2:
    cout << "Moyen." << endl;
    break;
  case 3:
    cout << "Grand." << endl;
    break;
  default:
    cout << "Inconnu." << endl;
  }
       return 0;
}
