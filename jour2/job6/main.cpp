#include <iostream>
using namespace std;

int main()
{
  short n = 0;

  cout << "Veuillez choisir un nombre: ";
    cin >> n;

  for (int i = 0; i <= n; i++)
    {
      if (i % 5 == 0)
	{
	  cout << i << " est un multiple de 5" << endl;
	}
      else if (i % 3 == 0)
	{
	  cout << i << " est un multiple de 3" << endl;
	}

      else {
        cout << i << " n'est pas un multiple de 3 et 5" << endl;
      }
    }
  return 0;
}
