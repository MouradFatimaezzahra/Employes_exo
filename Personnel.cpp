#include "Personnel.h"

int Personnel :: nbre = 0;
Personnel::Personnel(string n,int is):Employes(n,is)
{
}

void Personnel::ajouEmploye(Employes* e)
{
	if (nbre < 20) {
		liste[nbre]=e;
		nbre++;
	}
}

void Personnel::afficherTous() const
{
	cout << "****Liste du personnel****" << endl;
	for(int i=0;i<nbre;i++){
		liste[i]->afficher();
		cout << endl;
	}
}

double Personnel::sommeSalaires()
{
	float total = 0;
	for (int i = 0; i < nbre; i++)
		total += liste[i]->calculesalaire();
	cout << "salaire total:" << total << "DH" << endl;
	return total;
}


