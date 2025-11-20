#include "cons_revervation.h"
#include "afficher_reservation.h"
#include "afficher_reservation_c.h"
#include "afficher_reservation_pcl.h"
#include "afficher_reservation_pcl.h"
#include "modifier_reservation.h"
#include "annuler_reservation.h"
#include <stdio.h>
#include <stdlib.h>
void cons_reservation()
{
    int choix;
    do
    {
        printf(" ===============La consultation des réservations==================\n");
        printf("|           1.Afficher toutes les réservations en cours     |\n");
        printf("|           2.Afficher les réservations par client          |\n");
        printf("|           3.Afficher les réservations                     |\n");
        printf("|           4.Annuler une réservation                       |\n");
        printf("|           5.Modifier une réservation                      |\n");
        printf("|           6.retours au menu principal                     |\n");
        printf("|___________________________________________________________|\n");
        scanf("%i",&choix);
        switch(choix)
        {
            case 1:
                afficher_reservation_c();
                break;
            case 2:
                afficher_reservation_pcl();
                break;
            case 3:
                afficher_reservation();
                break;
            case 4:
                annuler_reservation();
                break;
            case 5:
                modifier_reservation();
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
