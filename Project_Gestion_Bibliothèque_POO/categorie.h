#ifndef CATEGORIE_H
#define CATEGORIE_H
#include "livre.h"
#include <string>
#include <vector>
using namespace std;

class categorie {
private:
    string nom;
    vector<livre> livres;
    
public:
    categorie();
    categorie(string n);
    categorie(string n, vector<livre> l);
    string getNom() const;
    void ajout_livre(const livre &l);
    void view_categorie() const;     
    void save_file(FILE *f) const;    
    void stock(FILE *f);
};

#endif
