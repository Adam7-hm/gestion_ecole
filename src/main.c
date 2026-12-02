#include "etudiant.h"

int main() {

    Etudiant e1 = {
        1,
        "Adam Hamda",
        {16, 14, 18, 12}
    };

    Etudiant e2 = {
        2,
        "Ibrahim Radghi",
        {12, 15, 10, 13}
    };

    afficher_etudiant(&e1);
    afficher_etudiant(&e2);

    return 0;
}