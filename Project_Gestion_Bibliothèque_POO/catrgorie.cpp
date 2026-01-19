#include "categorie.h"
#include <iostream>
#include <cstdlib>
using namespace std;

categorie::categorie() {
    nom = "";
}

categorie::categorie(string n) {
    nom = n;
}

categorie::categorie(string n, vector<livre> l) {
    nom = n;
    livres = l;
}
string categorie::getNom() const{
         return nom;
}

void categorie::ajout_livre(const livre &l) {
    livres.push_back(l);
}

void categorie::view_categorie() const { 
    cout << "\n=== Categorie: " << nom << " ===" << endl;
    cout << "Nombre de livres: " << livres.size() << endl;
    for (int i = 0; i < livres.size(); i++) { 
        cout << "\nLivre " << i + 1 << ":" << endl;
        livres[i].afficher();
    }
    cout << "=====================" << endl;
}

void categorie::save_file(FILE *f) const { 
    if (f == NULL) {
        cout << "fichier introuvable" << endl;
        return;
    }
    
    fprintf(f, "%s\n", nom.c_str());
    fprintf(f, "%d\n", livres.size());
    
    for(int i = 0; i < livres.size(); i++) {
        livres[i].sauvegarder(f);
    }
}

void categorie::stock(FILE *f) {
    if (f == NULL) {
        cout << "fichier introuvable" << endl;
        return;
    }
    livres.clear();
    
    char ch[100];
    fgets(ch, 100, f);
    nom = ch;
    int nb;
    fscanf(f, "%d\n", &nb);
    
    for(int i = 0; i < nb; i++) {
        livre l;
        l.charger(f);
        livres.push_back(l);
    }
}
