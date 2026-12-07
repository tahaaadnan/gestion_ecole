#include <stdio.h>
#include "../include/etudiant.h"

int main()
{
    Etudiant e1 = {
        1001,
        "Ahmed",
        {15, 17, 14, 16}
    };

    Etudiant e2 = {
        1002,
        "Youssef",
        {9, 11, 8, 10}
    };

    printf("\n     SYSTEME DE GESTION ACADEMIQUE\n");

    afficher_etudiant(&e1);
    afficher_etudiant(&e2);

    return 0;
}
