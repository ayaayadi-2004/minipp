#include "gerer_clients.h"
#include "ajouter_client.h"
#include "afficher_client.h"
#include "chercher_client.h"
#include "modifier_client.h"
#include "supprimer_client.h"
#include <stdio.h>
#include <stdlib.h>
void gerer_clients()
{
    int choix;
    do
    {
        printf(" ===================La gestion des clients==================\n");
        printf("|           1.Ajouter un nouveau client                     |\n");
        printf("|           2.Modifier les informations d’un client         |\n");
        printf("|           3.Supprimer un client                           |\n");
        printf("|           4.Afficher la liste des clients                 |\n");
        printf("|           5.Rechercher un client                          |\n");
        printf("|           6.retours au menu principal                     |\n");
        printf("|___________________________________________________________|\n");
        scanf("%i",&choix);
        switch(choix)
        {
            case 1:
                ajouter_client();
                break;
            case 2:
                modifier_client();
                break;
            case 3:
                supprimer_client();
                break;
            case 4:
                afficher_client();
                break;
            case 5:
                chercher_client();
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
    printf("Appuyez sur Entree pour revenir au menu principal.\n");
    getchar();
    getchar();
}
