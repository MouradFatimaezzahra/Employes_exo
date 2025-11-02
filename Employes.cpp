#include "Employes.h"
#include "Commerciaux.h"

int Employes::id = 0;
float Employes::val = 10000;

void Employes::changerval(float nouVal)
{
	val = nouVal;
}

Employes::Employes(string n , int is)
{
	this->nom = n;
	this->matricule = id++;
	this->Insalarial = is;
}
double Employes::calculesalaire( )
{
	
	double salaire = this->Insalarial * val;
	cout << "salaire:" << salaire<<"DH" << endl;
	return salaire;
}

void Employes::afficher() const
{
	cout << "Nom:" << this->nom << endl;
	cout << "matricule:" << this->matricule << endl;
	cout << "Insalarial:" << this->Insalarial << endl;
	
}



Employes::~Employes()
{
	cout << "call for employe" << this->nom << "destructor" << endl;
}

