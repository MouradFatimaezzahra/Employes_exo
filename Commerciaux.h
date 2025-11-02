#pragma once
#include "Employes.h"
class Commerciaux :
    public Employes
{
private:
    float ventes;
    float inter;
public:
    Commerciaux(string,int,float, float);
    void metajourVentes(float v);
    float calculesalaire(int i);
    void afficher() const;
};

