#include "Commerciaux.h"

Commerciaux::Commerciaux(string n,  int is, float v, float in):Employes(n,is)
{
	this->ventes = v;
	this->inter = in;
}

void Commerciaux::metajourVentes(float v)
{
	this->ventes = v;
}

float Commerciaux::calculesalaire(int i)
{
	this->Insalarial = i;
	float salaire=(this->Insalarial * val) + (this->ventes * inter);
	cout << "salaire:" << salaire <<"DH" << endl;
	return salaire;
	
}

void Commerciaux::afficher() const
{
	cout << "Nom:" << this->nom << endl;
	cout << "matricule:" << this->matricule << endl;
	cout << "Insalarial:" << this->Insalarial << endl;
	cout << "ventes du mois:" << this->ventes << endl;
	cout << "Taux d\'interessement:" << this->inter * 100 << "%" << endl;
}


