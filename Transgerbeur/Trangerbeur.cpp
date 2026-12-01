#include <iostream>
#include <iomanip>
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

struct SContenu {
    SPalette paletteCasier;
    SRouleau rouleauCasier;
};

struct SCasier {
    int px;
    int py;
    EEtat etat;
    UContenu contenu;
};


struct Srgb {
    unsigned char r;
    unsigned char g;
    unsigned char b;
};

union UColor {
    unsigned int val;
    Srgb components;
    unsigned char tabCol[3];
};

int main() {
    
    cout << "Trangebeur" << endl << endl;

    SRouleau ro1 = { 12.5f, 101 };

    SPalette pa1;
    pa1.poid = 500;
    strcpy_s(pa1.reference, "PAL-2026");

    EEtat etatC1 = VIDE;

    UContenu cont = { pa1 };
    cont.rouleauCasier = ro1;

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
    cout << "Taille de tabCasier (SCasier[]) : " << sizeof(tabCasier) << " octets" << endl << endl;


    UColor couleur;
    couleur.val = 0; 

    int choix = 0;
    cout << "Mode de saisie (1 : 3 composantes RGB, 2 : valeur unique) : ";
    cin >> choix;

    
    cin >> hex;

    if (choix == 1) {
        unsigned int r, g, b;
        cout << "Saisir R, G et B en hexadecimal (ex: FF 80 1A) : ";
        cin >> r >> g >> b;

        couleur.components.r = static_cast<unsigned char>(r);
        couleur.components.g = static_cast<unsigned char>(g);
        couleur.components.b = static_cast<unsigned char>(b);
    }
    else if (choix == 2) {
        cout << "Saisir la valeur unique en hexadecimal (ex: 1A80FF) : ";
        cin >> couleur.val;
    }
    else {
        cout << "Choix invalide." << endl;
        return 1;
    }

    
    cout << hex << uppercase << endl;

    cout << "1. Valeur unique (val)    : 0x" << couleur.val << endl;

    cout << "2. Structure (components) : "
        << "R=0x" << static_cast<unsigned int>(couleur.components.r) << ", "
        << "G=0x" << static_cast<unsigned int>(couleur.components.g) << ", "
        << "B=0x" << static_cast<unsigned int>(couleur.components.b) << endl;

    cout << "3. Tableau (tabCol)       : "
        << "tabCol[0]=0x" << static_cast<unsigned int>(couleur.tabCol[0]) << ", "
        << "tabCol[1]=0x" << static_cast<unsigned int>(couleur.tabCol[1]) << ", "
        << "tabCol[2]=0x" << static_cast<unsigned int>(couleur.tabCol[2]) << endl;

    return 0;
}
