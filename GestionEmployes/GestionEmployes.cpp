#include <iostream>

using namespace std;

// Commit #7 : Structure pour les dates
struct SDate {
    int jour;
    int mois;
    int annee;
};


struct SEmploye {
    char nom[30];
    char prenom[30];
    SDate dateEmbauche;
    SDate datePriseFonction;
};


void saisirEmploye(SEmploye& emp) { 
    cout << "Nom : ";
    cin >> emp.nom;

    cout << "Prenom : ";
    cin >> emp.prenom;

    cout << "Date d'embauche (jour mois annee, ex: 15 09 2025) : ";
    cin >> emp.dateEmbauche.jour >> emp.dateEmbauche.mois >> emp.dateEmbauche.annee;

    cout << "Date de prise de fonction (jour mois annee, ex: 01 10 2025) : ";
    cin >> emp.datePriseFonction.jour >> emp.datePriseFonction.mois >> emp.datePriseFonction.annee;
}


void afficherEmploye(const SEmploye& emp) {
    cout << "\n--- Fiche Employe ---" << endl;
    cout << "Nom               : " << emp.nom << endl;
    cout << "Prenom            : " << emp.prenom << endl;
    cout << "Date d'embauche   : " << emp.dateEmbauche.jour << "/"
        << emp.dateEmbauche.mois << "/" << emp.dateEmbauche.annee << endl;
    cout << "Prise de fonction : " << emp.datePriseFonction.jour << "/"
        << emp.datePriseFonction.mois << "/" << emp.datePriseFonction.annee << endl;
}


int main() {
    
    SEmploye emp1 = { "Martin", "Sophie", { 10, 2, 2024 }, { 1, 3, 2024 } };
    cout << "[Test initialisation directe]";
    afficherEmploye(emp1);

    
    SEmploye emp2;
    cout << "\n[Saisie d'un nouvel employe]" << endl;
    saisirEmploye(emp2); 
    afficherEmploye(emp2);

    return 0; 
}
