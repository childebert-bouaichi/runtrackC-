#include <iostream>
using namespace std;

float add(float a, float b)
{
  return a + b;
}
float sous(float a, float b)
{
  return a - b;
}
float mul(float a, float b)
{
  return a * b;
}
float div(float a, float b)
{
  return a / b;
}

int main()
{
  char choice = 0;
  float n1 = 0.0;
  float n2 = 0.0;

 

  while (choice != 'q')
    {
  cout << "+ pour faire la somme de 2 nombres" << endl;
  cout << "- pour faire la soustraction de 2 nombres" << endl;
  cout << "* pour faire le produit de 2 nombres" << endl;
  cout << "/ pour faire la division de 2 nombre" << endl;
  cout << "q pour quitter" << endl;
      cin >> choice;
      switch (choice)
	{
	case '+':
	  cout << "Vous avez choisi l'addition" << endl;
	  cout << "taper le 1er nombre: ";
	  cin >> n1;
	  cout << endl  << "taper votre 2ème nombre:";
	  cin >> n2;
	  cout << endl << n1 << "+" << n2 << " = " << add(n1,n2) << endl;
	  break;
	case '-':
	  cout << "Vous avez choisi la soustraction" << endl;
	  cout << "taper le 1er nombre: ";
	  cin >> n1;
	  cout << endl << "taper le 2ème nombre: " << endl;
	  cin >> n2;
	  cout << n1 << " + " << n2 << " = " << sous(n1,n2) << endl;
	  break;
	case '*':
	  cout << "Vous avez choisi la multiplication" << endl;
	   cout << "Vous avez choisi la soustraction" << endl;
	  cout << "taper le 1er nombre: ";
	  cin >> n1;
	  cout << endl << "taper le 2ème nombre: " << endl;
	  cin >> n2;
	  cout << n1 << " * " << n2 << " = " << mul(n1,n2) << endl;
	  break;
	case '/':
	  cout << "Vous avez choisi la division" << endl;
	   cout << "Vous avez choisi la soustraction" << endl;
	  cout << "taper le 1er nombre: ";
	  cin >> n1;
	  cout << endl << "taper le 2ème nombre: " << endl;
	  cin >> n2;
	  cout << n1 << " / " << n2 << " = " << div(n1,n2) << endl;
	  break;
	case 'q':
	  cout << "Au revoir" << endl;
	  break;
	default:
	  cout << "Nous ne reconnaisson pas cette entrée" << endl;
	  
	}
    }
  return 0;
}

float add(float a,float b);
float sous(float a,float b);
float mul(float a,float b);
float div(float a,float b);
