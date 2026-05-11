#include <iostream>
using namespace std;

int main()
{
 unsigned  short n = 0;
 unsigned  short i = 0;
  cout << "Entrer un nombre :";
  cin >> n;
  while (i <= n)
    {
      if (n == 0)
	{
	  cout << "Vous devez entrer un nombre > 0.\n Fin du programme.\n";
	  break;
	}
      i++;
      cout << "Hello world!\n";
      
    }
  return 0;
}
