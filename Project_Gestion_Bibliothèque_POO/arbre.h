#ifndef ARBRE_H
#define ARBRE_H
#include "noeud.h"
#include <iostream>
using namespace std;

template <typename T>
class arbre {
private:
    noeud<T>* racine;
    
public:
    arbre() {
        racine = nullptr;
    }
    
    arbre(const T &data) {
        racine = new noeud<T>(data);
    }
    noeud<T>* getRacine()  {
        return racine;
    }
    
    void setRacine(noeud<T>* r) {
        racine = r;
    }
    
    void ajouterEnfant(noeud<T>* parent, const T& data) {
        if (!parent) return;
        
        noeud<T>* nouveau = new noeud<T>(data);
        if (!parent->fils) {
            parent->fils = nouveau;
        } else {
            noeud<T>* temp = parent->fils;
            while (temp->frere)
                temp = temp->frere;
            temp->frere = nouveau;
        }
    }
    void afficher(const noeud<T>* noeud = nullptr) {
        if (noeud == nullptr) {
            noeud = racine;
            if (!noeud) return;
        }
        
        cout << noeud->data.getNom() << endl;
        
        if (noeud->fils)
            afficher(noeud->fils);
        if (noeud->frere)
            afficher(noeud->frere);
    }
};

#endif
