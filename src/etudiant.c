#include <stdio.h>
#include "../include/etudiant.h"
#include "../include/stats.h"

void afficher_etudiant(const Etudiant *e)
{
    printf("\n====================================\n");
    printf("        FICHE ETUDIANT\n");
    printf("====================================\n");

    printf("Matricule : %d\n", e->id);
    printf("Nom       : %s\n", e->nom);

    printf("\nNotes :\n");

    for (int i = 0; i < NB_NOTES_MAX; i++)
    {
        printf("Note %d : %.2f\n", i + 1, e->notes[i]);
    }

    double moyenne = calculer_moyenne(e->notes, NB_NOTES_MAX);

    printf("\nMoyenne generale : %.2f/20\n", moyenne);
    printf("Mention           : %s\n", determiner_mention(moyenne));

    printf("====================================\n");
}
