#ifndef BIB_H
#define BIB_H
#include "arbre.h"
#include "categorie.h"
#include "livre.h"
#include <iostream>
#include <vector>
using namespace std;

class Bib : public arbre<categorie> {
public:
    Bib() : arbre<categorie>() {}
    Bib(const categorie &data) : arbre<categorie>(data) {}
    
    void ajoutCategorie(noeud<categorie>* parent, const categorie &data) {
        ajouterEnfant(parent, data);
    }
    
    void ajouterLivre(noeud<categorie>* categorieNode, const livre &l) {
        if (categorieNode) {
            categorieNode->data.ajout_livre(l);
        } else {
            cout << "categorie inexistante" << endl;
        }
    }
    
    void afficheLivreDeCategorie(noeud<categorie>* parent) {
        if (parent) {
            parent->data.view_categorie();
        } else {
            cout << "categorie inexistante" << endl;
        }
    }
    
    void afficheLivreTouteCategorie() {
        afficheLivreTouteCategorieRec(getRacine());
    }
    
    noeud<categorie>* trouverCategorie(const string& nom) {
        return trouverCategorieRec(nom, getRacine());
    }
    
private:
    void afficheLivreTouteCategorieRec(noeud<categorie>* node) {
        if (!node) return;
        
        node->data.view_categorie();
        
        if (node->fils)
            afficheLivreTouteCategorieRec(node->fils);
        if (node->frere)
            afficheLivreTouteCategorieRec(node->frere);
    }
    
    noeud<categorie>* trouverCategorieRec(const string& nom, noeud<categorie>* node) {
        if (!node) return nullptr;
        
        if (node->data.getNom() == nom) {
            return node;
        }
        
        noeud<categorie>* result = nullptr;
        if (node->fils) {
            result = trouverCategorieRec(nom, node->fils);
            if (result) return result;
        }
        
        if (node->frere) {
            result = trouverCategorieRec(nom, node->frere);
            if (result) return result;
        }
        
        return nullptr;
    }
};

#endif
