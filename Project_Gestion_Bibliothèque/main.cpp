#include <iostream>
#include <cstdio>
#include <cstdlib>  
#include "bib.h"

using namespace std;


void demonstrationComplete() {
    cout << "=========================================" << endl;
    cout << "DEMONSTRATION DU SYSTEME DE BIBLIOTHEQUE" << endl;
    cout << "=========================================" << endl;
    
    // 1. Création de la bibliothèque
    cout << "\n1. Creation de la bibliothèque..." << endl;
    categorie racineCat("Informatique");
    Bib bibliotheque(racineCat);
    
    // 2. Ajout de catégories
    cout << "\n2. Ajout de categories..." << endl;
    noeud<categorie>* racine = bibliotheque.getRacine();
    
    // Ajout de sous-catégories à la racine
    bibliotheque.ajoutCategorie(racine, categorie("Langages de Programmation"));
    bibliotheque.ajoutCategorie(racine, categorie("Bases de Donnees"));
    bibliotheque.ajoutCategorie(racine, categorie("Reseaux"));
    
    // Ajout de sous-sous-catégories
    noeud<categorie>* langages = bibliotheque.trouverCategorie("Langages de Programmation");
    if (langages) {
        bibliotheque.ajoutCategorie(langages, categorie("C++"));
        bibliotheque.ajoutCategorie(langages, categorie("Java"));
        bibliotheque.ajoutCategorie(langages, categorie("Python"));
    }
    
    noeud<categorie>* bd = bibliotheque.trouverCategorie("Bases de Donnees");
    if (bd) {
        bibliotheque.ajoutCategorie(bd, categorie("SQL"));
        bibliotheque.ajoutCategorie(bd, categorie("NoSQL"));
    }
    
    // 3. Ajout de livres aux catégories
    cout << "\n3. Ajout de livres aux categories..." << endl;
    
    // Livres pour C++
    noeud<categorie>* cppCat = bibliotheque.trouverCategorie("C++");
    if (cppCat) {
        bibliotheque.ajouterLivre(cppCat, livre(1, "Effective C++", "Scott Meyers"));
        bibliotheque.ajouterLivre(cppCat, livre(2, "The C++ Programming Language", "Bjarne Stroustrup"));
        bibliotheque.ajouterLivre(cppCat, livre(3, "C++ Primer", "Stanley Lippman"));
    }
    
    // Livres pour Python
    noeud<categorie>* pythonCat = bibliotheque.trouverCategorie("Python");
    if (pythonCat) {
        bibliotheque.ajouterLivre(pythonCat, livre(4, "Python Crash Course", "Eric Matthes"));
        bibliotheque.ajouterLivre(pythonCat, livre(5, "Fluent Python", "Luciano Ramalho"));
    }
    
    // Livres pour SQL
    noeud<categorie>* sqlCat = bibliotheque.trouverCategorie("SQL");
    if (sqlCat) {
        bibliotheque.ajouterLivre(sqlCat, livre(6, "SQL in 10 Minutes", "Ben Forta"));
        bibliotheque.ajouterLivre(sqlCat, livre(7, "Learning SQL", "Alan Beaulieu"));
    }
    
    // Livres pour la catégorie racine
    bibliotheque.ajouterLivre(racine, livre(8, "Computer Science Basics", "John Doe"));
    
    // 4. Affichage de la structure
    cout << "\n4. Structure de la bibliotheque :" << endl;
    cout << "---------------------------------" << endl;
    bibliotheque.afficher();
    
    // 5. Affichage de tous les livres
    cout << "\n5. Tous les livres de la bibliotheque :" << endl;
    cout << "----------------------------------------" << endl;
    bibliotheque.afficheLivreTouteCategorie();
    
    // 6. Sauvegarde dans des fichiers
    cout << "\n6. Sauvegarde des categories dans des fichiers..." << endl;
    
    // Sauvegarde de la catégorie C++
    if (cppCat) {
        FILE* fichier = fopen("categorie_cpp.txt", "w");
        if (fichier) {
            cppCat->data.save_file(fichier);
            fclose(fichier);
            cout << "Categorie C++ sauvegardee dans 'categorie_cpp.txt'" << endl;
            
            // Afficher le contenu du fichier pour vérification
            cout << "\nContenu du fichier sauvegarde:" << endl;
            system("type categorie_cpp.txt");  // Pour Windows
            // system("cat categorie_cpp.txt"); // Pour Linux/Mac
        }
    }
    
    // 7. Chargement depuis un fichier
    cout << "\n7. Chargement d'une categorie depuis un fichier..." << endl;
    categorie categorieChargee;
    FILE* fichierLecture = fopen("categorie_cpp.txt", "r");
    if (fichierLecture) {
        categorieChargee.stock(fichierLecture);
        fclose(fichierLecture);
        cout << "Categorie chargee depuis fichier : " << categorieChargee.getNom() << endl;
        categorieChargee.view_categorie();
    } else {
        cout << "Erreur: impossible d'ouvrir le fichier pour lecture" << endl;
    }
    
    // 8. Recherche d'une catégorie spécifique
    cout << "\n8. Recherche de la categorie 'Python'..." << endl;
    noeud<categorie>* pythonFound = bibliotheque.trouverCategorie("Python");
    if (pythonFound) {
        cout << "Categorie trouvee !" << endl;
        bibliotheque.afficheLivreDeCategorie(pythonFound);
    } else {
        cout << "Categorie non trouvee!" << endl;
    }
    
    // 9. Ajout d'un nouveau livre à une catégorie existante
    cout << "\n9. Ajout d'un nouveau livre a la categorie 'Java'..." << endl;
    noeud<categorie>* javaCat = bibliotheque.trouverCategorie("Java");
    if (javaCat) {
        bibliotheque.ajouterLivre(javaCat, livre(9, "Effective Java", "Joshua Bloch"));
        cout << "Livre ajoute avec succes !" << endl;
        bibliotheque.afficheLivreDeCategorie(javaCat);
    } else {
        cout << "Categorie Java non trouvee, creation..." << endl;
        // Si Java n'existe pas, on le crée
        if (langages) {
            bibliotheque.ajoutCategorie(langages, categorie("Java"));
            javaCat = bibliotheque.trouverCategorie("Java");
            if (javaCat) {
                bibliotheque.ajouterLivre(javaCat, livre(9, "Effective Java", "Joshua Bloch"));
                bibliotheque.ajouterLivre(javaCat, livre(10, "Java: The Complete Reference", "Herbert Schildt"));
                bibliotheque.afficheLivreDeCategorie(javaCat);
            }
        }
    }
    
    // 10. Affichage final
    cout << "\n10. Etat final de la bibliotheque :" << endl;
    cout << "===================================" << endl;
    bibliotheque.afficheLivreTouteCategorie();
    
    cout << "\n=========================================" << endl;
    cout << "DEMONSTRATION TERMINEE AVEC SUCCES!" << endl;
    cout << "=========================================" << endl;
}

int main() {
    demonstrationComplete();
    
    cout << "\n\nAppuyez sur Entree pour quitter...";
    cin.get();
    
    return 0;
}
