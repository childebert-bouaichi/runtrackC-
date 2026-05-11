#include <iostream>
using namespace std;

int main()
{
  float n [5];
  float moyenne = 5;
  cout << "Veuillez taper 5 nombre: ";
  cin >> n[0];
  cin >> n[1];
  cin >> n[2];
  cin >> n[3];
  cin >> n[4];

  cout << "\nMoyenne vaut: " << (n[0] + n[1] + n[2] + n[3] + n[4]) / moyenne << "\n";

  return 0;
}
