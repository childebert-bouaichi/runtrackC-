#include <iostream>
using namespace std;

int main()
{
    int annee;
    cout << "Entrez une année: ";
    cin >> annee;
    if(annee % 4 == 0)
    {
        if( annee % 100 == 0)
        {
          if (annee % 400 == 0)
	   {
            cout << annee << " est une année bisextile\n";
	   }
	  else
	   {
            cout << annee << " n'est pas une année bisextile\n";
          }
        }
	else
	{
          cout << annee << " est une année bisextile\n";
        }
    }
    else
    {
      cout << annee << " n'est pas une année bisextile\n";
    }
    return 0;
}
