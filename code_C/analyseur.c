#include <stdio.h>
#include "analyseur.h"

int nombre_de_caractere(char phrase[300]);
int nombre_de_mots(char phrase[300]);
int nombre_le_plus_grand(char phrase[300]);
void analyseur(void)
{
    int nombre;
    int mot;
    int plus_grand;
    char phrase[300];
    printf("Quelle est votre texte : ");
    fgets(phrase,300,stdin);
    nombre = nombre_de_caractere(phrase);
    mot = nombre_de_mots(phrase);
    plus_grand = nombre_le_plus_grand(phrase);
    printf("Votre texte fait %d caractere et il contient %d mot(s)\n",nombre,mot);
    printf("Le mot le plus grand contient %d caractere ",plus_grand);
}

int nombre_de_caractere(char phrase[300])
{
    int compteur = 0;
    for(int i = 0;phrase[i] != '\0';++i)
    {
        if(phrase[i] != ' ' && phrase[i] != '\n')
        {
            compteur += 1;
        }
    }
    return compteur;
}

int nombre_de_mots(char phrase[300])
{
    int compteurs = 0;
    for(int i = 0;phrase[i] != '\0';++i)
    {
        if(nombre_de_caractere(phrase) == 0)
        {
            return 0;
        }
        else if(phrase[i] == ' ' && phrase[i + 1] != ' ')
        {
            compteurs += 1;
        }
    }
    return compteurs + 1;
}

int nombre_le_plus_grand(char phrase[300])
{
    int compteur = 0;
    int nouveau;
    int nombre_plus_grand = 0;
    for(int i = 0;phrase[i] != '\0';++i)
    {
        if(phrase[i] != ' ' && phrase[i] != '\n' && phrase[i] != '\0' )
        {
            compteur += 1;
        }
        else
        {
            nouveau = compteur;
            compteur = 0;
            if(nombre_plus_grand < nouveau)
            {
                nombre_plus_grand = nouveau;
            }
        }
    }
    return nombre_plus_grand;
}
/*

int trouver_le_mot_repeté(char phrase[300])
{
        char tableau[300][300];
        int compteur = 0;
        int j = 0;
        int k = 0;
       // Prend tout les mot et met les dans un tableau 
        for(int i = 0;phrase[i] != '\0';++i)
        {
            if(phrase[i] != ' ' && phrase[i] != '\n')
            {
                tableau[j][k] = phrase[i];
                k += 1
            }
            else
            {
            tableau[j][k] = '\0';
                j += 1; 
                k = 0;
            }
        }
        //compare les mot pour savoir ceux qui se repete 

}

*/