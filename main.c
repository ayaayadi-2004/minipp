#include <stdio.h>
#include <stdlib.h>
#include "gerer_chambre.h"
#include "eff_reservation.h"
#include "gerer_clients.h"
#include "cons_revervation.h"
#include "disponiblite.h"

struct chambre
{

};
void eff_reservation();//
void cons_reservation();//
void disponibilite();//
int main()
{
    int a;
    do
    {
       printf("=====***SYSTEME DE GESTION HOTELIERE***======= \n");
       printf("|============1.Gerer les chambres============|\n");
       printf("|============2.Gerer les clients=============| \n");
       printf("|=========3.Effectuer une reservation========| \n");
       printf("|=========4.Consulter les reservations=======| \n");
       printf("|=========5.Verifer la disponibilite=========| \n");
       printf("|================6.Quitter===================| \n");
       printf("|____________________________________________|\n");
       printf("     ****merci de saisir votre choix:****\n");
       scanf("%i",&a);
       switch(a)
       {
           case 1:
               gerer_chambre();
               break;
           case 2:
               gerer_clients();
               break;
           case 3:
               eff_reservation();
               break;
           case 4:
               cons_reservation();
               break;
           case 5:
               disponibilite();
               break;
           case 6:
               printf("vous allez quitter le programme \n");
               break;
           default:
               printf("Choix invalide ! Veuillez réessayer.\n");
               getchar();
               getchar();
               break;
       }
        }while (a!=6);


    return 0;
    }
/*void ajout_chambre();//oui
void modif_chambre();//oui
void supp_chambre();//oui
void afficher_liste_chambre();//oui
void afficher_statut_chambre();//oui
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
void ajout_chambre()
{

}
void modif_chambre()
{

}
void supp_chambre()
{

}
void afficher_liste_chambre()
{

}
void afficher_statut_chambre()
{

}
void saisir_info_client();//
void select_dates();//
void choisir_chambre();//
void confirmer_reserv();//
void generer_num();//
/*void eff_reservation()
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
void saisir_info_client()
{

}
void select_dates()
{

}
void choisir_chambre()
{

}
void confirmer_reserv()
{

}
void generer_num()
{

}
void ajouter_client();//
void modifier_client();//
void supprimer_client();//
void afficher_client();//
void chercher_client();//
/*void gerer_clients()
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
//les fonctions des clients
void ajouter_client()
{

}
void modifier_client()
{

}
void supprimer_client()
{

}
void afficher_client()
{

}
void chercher_client()
{

}

void afficher_reservation_c();//
void afficher_reservation_pcl();//
void afficher_reservation();//
void annuler_reservation();//
void modifier_reservation();//
/*void cons_reservation()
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
//les fonction des reservation 2
void afficher_reservation_c()
{

}
void afficher_reservation_pcl()
{

}
void afficher_reservation()
{

}
void annuler_reservation()
{

}
void modifier_reservation()
{

}

void verifier_disponibilite();//
void chambres_disponibles();//
void sugg_chambres();//
/*void disponibilite()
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
void verifier_disponibilite()
{

}
void chambres_disponibles()
{

}
void sugg_chambres()
{

}*/
