#include <iostream>

using namespace std;

// Commit #7 : Structure pour les dates
struct SDate {
    int jour;
    int mois;
    int annee;
};

// Commit #8 : Structure pour les employés 
struct SEmploye {
    char nom[30];
    char prenom[30];
    SDate dateEmbauche;
    SDate datePriseFonction;
};


