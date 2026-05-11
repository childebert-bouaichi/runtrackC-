#include <iostream>

using namespace std;

int main()
{
  int n = 0;

  cout << "Veuillez entrer un nombre:";
  while ((cin >> n) && n != EOF)
    {
      
      if (n == 0)
	{
	  cout << "\nVeuillez entrer un nombre > 0\n";
	}
      else if (n % 2 == 0)
	{
	  cout << "\nVotre nombre est pair\n";
        }
      else
	{
	  cout << "\nVotre nombre est impair\n";
        }
       cout << "Veuillez entrer un nombre:";
    }
  return 0;
}
