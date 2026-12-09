#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include "generateur_mot_de_passe.h" 

void choix_aleatoire(int longeur,char tableau[],char mot[300],int nombre);
int longeur_mot(int longeur);

void generateur(void)
{
    int longeur;
    int nombre;
    char mot[300];
    char tableau[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!@#$%^&*()-_=+[]{};:,.?/|\\";
    nombre = sizeof(tableau);
    srand(time(NULL));
    printf("Quelle est la longeur de votre mot de passe ? :");
    scanf("%d",&longeur);
    longeur_mot(longeur);
    choix_aleatoire(longeur,tableau,mot,nombre);
    printf("Votre mot de passe est : %s ",mot);
}

void choix_aleatoire(int longeur,char tableau[],char mot[300],int nombre)
{
    int i = 0;
    while(i != longeur)
    {
        int nombre_aleatoire = rand() % nombre;
        mot[i] = tableau[nombre_aleatoire];
        i++;
    }           
    mot[i] = '\0';
}

int longeur_mot(int longeur)
{
    while(longeur <= 2)
    {
        printf("Vous devez mettre un nombre superieur ou egale a 2 :\n");
        printf("Quelle est la longeur de votre mot de passe ? :");
        scanf("%d",&longeur);     
    }
    return longeur;
}