#include <iostream>
#include <stdlib.h>
#include <cstring>

using namespace std;


enum EEtat {
    VIDE,
    PALETTE,
    ROULEAU
};


struct SPalette {
    int poid;
    char reference[20];
};


struct SRouleau {
    float longueur;
    int numero;
};


union UContenu {
    SPalette paletteCasier;
    SRouleau rouleauCasier;
};

struct SContenu{
    SPalette paletteCasier; 
    SRouleau rouleauCasier;
};


struct SCasier {
    int px;
    int py;
    EEtat etat;
    UContenu contenu;
};


int main() {
    
    cout << "Trangebeur" << endl << endl;

    SRouleau ro1 = { 12.5f, 101 }; 

    
    SPalette pa1;
    pa1.poid = 500;
    strcpy_s(pa1.reference, "PAL-2026");

    
    EEtat etatC1 = VIDE;

    
    UContenu cont = { pa1 }; 
    cont.rouleauCasier = ro1; 1;

    
    SCasier c1;
    c1.contenu.paletteCasier = pa1;
    c1.etat = PALETTE;
    c1.px = 2;
    c1.py = 3;

    
    SCasier c2 = { 4, 5, PALETTE, { { 350, "PAL-999" } } };

    
    SCasier tabCasier[3] = {
        c1,
        { 0, 0, VIDE },
        c2
    };
    
    cout << "Taille de ro1 (SRouleau) : " << sizeof(ro1) << " octets" << endl;
    cout << "Taille de pa1 (SPalette) : " << sizeof(pa1) << " octets" << endl;
    cout << "Taille de etatC1 (EEtat) : " << sizeof(etatC1) << " octets" << endl;
    cout << "Taille de cont (UContenu) : " << sizeof(cont) << " octets" << endl;
    cout << "Taille de c1 (SCasier) : " << sizeof(c1) << " octets" << endl;
    cout << "Taille de c2 (SCasier) : " << sizeof(c2) << " octets" << endl; 
    cout << "Taille de tabCasier (SCasier[]) : " << sizeof(tabCasier) << " octets" << endl; 


    return 0; 
}