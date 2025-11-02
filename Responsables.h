#pragma once
#include "Employes.h"

class Responsables :
    public Employes
{
protected:
    Employes* InfHierarchiques[10];
    int numInf;

public:
    Responsables(string,  int);
    void ajoutinf(Employes* e);
    void afficherDirects() ;
    //void afficherDirIndir() const;
    

};

