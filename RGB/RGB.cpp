#include <iostream>
#include <iomanip>

using namespace std;

struct Srgb
{
    unsigned char r;
    unsigned char g;
    unsigned char b;
};

union UColor
{
    unsigned int val;
    Srgb components;
    unsigned char tabCol[3];
};

int main()
{
    UColor couleur;
    couleur.val = 0; 

    int choix = 0;
    cout << "Mode de saisie (1 : 3 composantes RGB, 2 : valeur unique) : ";
    cin >> choix;

    
    cin >> hex;

    if (choix == 1)
    {
        unsigned int r, g, b; 
        cout << "Saisir R, G et B en hexadecimal (ex: FF 80 1A) : ";
        cin >> r >> g >> b;

        couleur.components.r = static_cast<unsigned char>(r);
        couleur.components.g = static_cast<unsigned char>(g);
        couleur.components.b = static_cast<unsigned char>(b);
    }
    else if (choix == 2)
    {
        cout << "Saisir la valeur unique en hexadecimal (ex: 1A80FF) : ";
        cin >> couleur.val;
    }
    else
    {
        cout << "Choix invalide." << endl;
        return 1;
    }

   
    cout << hex << uppercase << endl;

    
    cout << "1. Valeur unique (val)      : 0x" << couleur.val << endl;

    
    cout << "2. Structure (components)   : "
        << "R=0x" << static_cast<unsigned int>(couleur.components.r) << ", "
        << "G=0x" << static_cast<unsigned int>(couleur.components.g) << ", "
        << "B=0x" << static_cast<unsigned int>(couleur.components.b) << endl;

   
    cout << "3. Tableau (tabCol)         : "
        << "[0]=0x" << static_cast<unsigned int>(couleur.tabCol[0]) << ", "
        << "[1]=0x" << static_cast<unsigned int>(couleur.tabCol[1]) << ", "
        << "[2]=0x" << static_cast<unsigned int>(couleur.tabCol[2]) << endl;

    return 0;
}
