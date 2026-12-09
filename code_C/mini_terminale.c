#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "calculatrice.h"
#include "plus_moins.h"
#include "analyseur.h"
#include "generateur_mot_de_passe.h" 
#include <time.h>

void date();
void temps();
void affichage();
void affiche_commande();
void besoin_aide(char question[5]);
void commande_utilisateur(char commande[50],char commande_existante[][50]);
void teminal(char commande[50],char commande_existante[][50]);

int main(void)
{
    char question[5];
    char commande[50];
    char commande_existante[][50] ={"help","echo","clear","exit","calculatrice","plus_moin","analyseur","generateur","pwd","dir","temps","date"};
    affichage();
    printf("Vouler vous voir les commandes ? (o/n) : ");
    fgets(question,5,stdin);
    question[strcspn(question, "\n")] = '\0';
    besoin_aide(question);
    teminal(commande,commande_existante);
    return 0;
}
void date()
{
    int annee;
    int mois;
    time_t heure;
    struct tm *heures_actuelle;
    time(&heure);
    heures_actuelle = localtime(&heure);
    annee = heures_actuelle ->tm_year + 1900;
    mois =heures_actuelle ->tm_mon + 1;
    printf("%d/%d/%d\n",heures_actuelle ->tm_mday,mois,annee);
}

void temps()
{
    time_t heure;
    struct tm *heures_actuelle;
    time(&heure);
    heures_actuelle = localtime(&heure);
    printf("%d:%d:%d\n",heures_actuelle ->tm_hour,heures_actuelle ->tm_min,heures_actuelle ->tm_sec);
}

void affichage()
{
    printf("----------------------------------------\n");
    printf("          Mini terminal\n");
    printf("----------------------------------------\n");
    printf("                         Version(1.0)\n");
    temps();
    printf("--------\n");
}




void affiche_commande()
{
    printf("Voici les commande :\nhelp :\necho :\nclear :\nexit :\ncalculatrice :\nplus_moin :\nanalyseur :\ngenerateur :\npwd :\ndir :\ntemps :\ndate :\n");
}

void besoin_aide(char question[5])
{
    if(question[0] == 'o')
    {
        return affiche_commande();
    }
    while(question[0] != 'o' && question[0] != 'n')
    {
        printf("Vous devez ecricre soit o ou n : ");
        fgets(question,5,stdin);
        question[strcspn(question, "\n")] = '\0';
    }
}

void commande_utilisateur(char commande[50],char commande_existante[][50])
{
    if(strcmp(commande,commande_existante[0]) == 0)
    {
        printf("Voici les commande :\nhelp(Permet de voir tout les commande) \necho(Permet d'afficher un message) \nclear(Permet d'effacer tout) \nexit(Permet de quitter le terminal) \ncalculatrice(permet de calculer 2 nombre)\nplus_moin(jeux pour devenier le chiffre)\nanalyseur(permet d'en savoir plus sur un fichier)\ngenerateur(permet d'avoir son propre mot de passe)\npwd(permet de voir le chemin dans lequel son se situe)\ndir(permet de voir tout les fichier d'un dossier)\ntemps(permet de savoir l'heure exacte)\ndate(permet d'afficher la jour/mois/annee)");
    }
    else if(strcmp(commande,commande_existante[1]) == 0)
    {
        char message[300];
        fgets(message,300,stdin);
        printf("%s",message);
    }
    else if(strcmp(commande,commande_existante[2]) == 0)
    {
        system("cls");
    }
    else if(strcmp(commande,commande_existante[3]) == 0)
    {
        printf("Fermeture du terminale");
        exit(0);
    }
    else if(strcmp(commande,commande_existante[4]) == 0)
    {
        calculatrice();
    }
    else if(strcmp(commande,commande_existante[5]) == 0)
    {
        plus_moins();
    }
    else if(strcmp(commande,commande_existante[6]) == 0)
    {
        analyseur();
    }
    else if(strcmp(commande,commande_existante[7]) == 0)
    {
        generateur();
    }
    else if(strcmp(commande,commande_existante[8]) == 0)
    {
        system("cd");
    }
    else if(strcmp(commande,commande_existante[9]) == 0)
    {
        system("dir");
    }
    else if(strcmp(commande,commande_existante[10]) == 0)
    {
        temps();
    }
    else if(strcmp(commande,commande_existante[11]) == 0)
    {
        date();
    }
    else
    {
        printf("\nCommande inconnu \n");
    }

}

void teminal(char commande[50],char commande_existante[][50])
{
    while(1==1)
    {
        printf("\nQuelle commande voulez vous utiliser ? : ");
        fgets(commande,50,stdin);
        commande[strcspn(commande, "\n")] = '\0';
        commande_utilisateur(commande,commande_existante);
    }
}