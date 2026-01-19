#ifndef LIVRE_H
#define LIVRE_H
#include <string>
#include <cstdio>
using namespace std;

class livre {
private:
    int id;
    string titre;
    string auteur;
    
public:
    livre();
    livre(int identifiant, string t, string a);
    int getid() const; 
	string getNom() const;// getter meme nom que le getter de categorie pour la fct recursive     
    string getauteur() const;       
    void setid(int identifiant);
    void settitre(string t);
    void setauteur(string a);
    void afficher() const; 
    void sauvegarder(FILE* fichier) const;
    void charger(FILE* fichier);
    
};

#endif
