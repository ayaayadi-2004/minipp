#include "disponiblite.h"
#include "verifier_disponibilite.h"
#include "chambres_disponibles.h"
#include "sugg_chambres.h"
#include <stdio.h>
#include <stdlib.h>
void disponibilite()
{
    int choix;
    do
    {
        printf(" ===============Verification de disponibilite===============\n");
        printf("|  1.Verifier la disponibilité pour une periode specifique  |\n");
        printf("|      2.Afficher les chambres disponibles par catégorie    |\n");
        printf("|           3.Suggestions de chambres alternatives          |\n");
        printf("|                4.retours au menu principal                |\n");
        printf("|___________________________________________________________|\n");
        scanf("%i",&choix);
        switch(choix)
        {
            case 1:
                verifier_disponibilite();
                break;
            case 2:
                chambres_disponibles();
                break;
            case 3:
                sugg_chambres();
                break;
            case 4:
                break;
            default:
                printf("Choix invalide! Veuillez reessayer.\n");
                getchar();
                getchar();
                break;
        }
    }while (choix!=4);
    printf("Appuyez sur Entree pour confirmer votre retours au menu principal.\n");
    getchar();
    getchar();

}
