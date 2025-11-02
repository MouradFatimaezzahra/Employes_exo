#pragma once
#include<iostream>
using namespace std;

class Employes
{
protected:
	string nom;
	int matricule;
	int Insalarial;
	static int id;
	static float val;  //meme pour tout les employees
public:
	static void changerval(float nouVal);
	Employes(string, int);
	double calculesalaire();
	void afficher() const;
	~Employes();
};

