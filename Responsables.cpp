#include "Responsables.h"


Responsables::Responsables(string n,  int is):Employes(n,is)
{
	this->numInf = 0;


}


void Responsables::ajoutinf(Employes* e)
{
	if (numInf < 10){
		InfHierarchiques[numInf] = e;
		numInf++;
	}
}



void Responsables::afficherDirects()
{
	cout << "Les inferieurs hierarchiqhes directs de " << this->nom << ":" << endl;
	for (int i = 0; i < numInf; i++){
		 InfHierarchiques[i] ->afficher();
		// cout << "salaire:" << InfHierarchiques[i]->Employes::calculesalaire() << "DH" << endl;
		 cout << endl;
	}
}




