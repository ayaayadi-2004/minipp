#include <stdio.h>
#include <stdlib.h>
#include "gerer_chambre.h"
#include "ajout_chambre.h"
#include "supp_chambre.h"
#include "modif_chambre.h"
#include "afficher_liste_chambre.h"
#include "afficher_statut_chambre.h"
void gerer_chambre()
{
    int choix;
    do
    {
        printf(" ========================Gerer les chambres==================\n");
        printf("|               1.Ajouter une nouvelle chambre              |\n");
        printf("|        2.Modifier les caracteristiques d une chambre      |\n");
        printf("|                 3.Supprimer une chambre                   |\n");
        printf("|            4.Afficher la liste des chambres               |\n");
        printf("|    5.Afficher le statut des chambres (disponible/occupee) |\n");
        printf("|                6.retours au menu principal                |\n");
        printf("|___________________________________________________________|\n");
        scanf("%i",&choix);
        switch(choix)
        {
            case 1:
                ajout_chambre();
                break;
            case 2:
                modif_chambre();
                break;
            case 3:
                supp_chambre();
                break;
            case 4:
                afficher_liste_chambre();
                break;
            case 5:
                afficher_statut_chambre();
                break;
            case 6:
                break;
            default:
                printf("Choix invalide! Veuillez reessayer.\n");
                getchar();
                getchar();
                break;
        }
    }while (choix!=6);
    printf("Appuyez sur Entree pour confirmer votre retours au menu principal.\n");
    getchar();
    getchar();
}
