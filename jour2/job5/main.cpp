#include <iostream>
using namespace std;

int main()
{
  short  note = 0;
 
  while (note >=0 && note <= 20)
    {
       cout << "Veuillez taper un nombre entre 0 et 20: ";
       cin >> note;

      if (note > 10 && note <= 20)
	{
	  cout << endl << "Vous êtes validée" << endl;
	}
      else if (note >= 0 && note < 10)
	{
	  cout << endl << "Vous n'êtes pas validée" << endl;
        }
      else
	{
	  cout <<endl << "Vous devez choisir un nombres entre 0 et 20 !" << endl;
	  cout << "Fin du programme" << endl;
	  break;
        }
    }
  return 0;
}
