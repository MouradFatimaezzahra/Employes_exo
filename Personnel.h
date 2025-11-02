#pragma once
#include "Employes.h"

class Personnel :
    public Employes
{
protected:
    Employes* liste[20];
    static int nbre;
public:
    Personnel(string n, int is);
    void ajouEmploye(Employes* e);
    void afficherTous() const;
    double sommeSalaires();

};

