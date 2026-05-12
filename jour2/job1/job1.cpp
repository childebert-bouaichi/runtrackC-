#include <iostream>

using namespace std;

int main()
{
  short n = 0;

  do {
    cout << "Entrer un nombre: " << endl;
    cin >> n;
    cout << n << endl;

  } while (n <= 0);
    return 0;
}
