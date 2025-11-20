#include "eff_reservation.h"
#include "saisir_info_client.h"
#include "select_dates.h"
#include "select_dates.h"
#include "confirmer_reserv.h"
#include "generer_num.h"
#include <stdio.h>
#include <stdlib.h>
#include "choisir_chambre.h"


void eff_reservation()
{
    int choix;
    do
    {
        printf(" ====================effecter une reservation================\n");
        printf("|          1.Saisir les informations du client              |\n");
        printf("|           2.Selectionner les dates de sejour              |\n");
        printf("|           3.Choisir une chambre disponible                |\n");
        printf("|              4.Confirmer la reservation                   |\n");
        printf("|           5.Generer un numero de reservation              |\n");
        printf("|                6.retours au menu principal                |\n");
        printf("|___________________________________________________________|\n");
        scanf("%i",&choix);
        switch(choix)
        {
            case 1:
                saisir_info_client();
                break;
            case 2:
                select_dates();
                break;
            case 3:
                choisir_chambre();
                break;
            case 4:
                confirmer_reserv();
                break;
            case 5:
                generer_num();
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
    printf("Appuyez sur Entree confirmer votre retours au menu principal.\n");
    getchar();
    getchar();
}
