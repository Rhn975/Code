#include <stdio.h>
#include <string.h>

FILE *verifie_si_fichier_ouvert(FILE *resultat,char chemin[300]);
void recuperer_contenu_fichier(FILE *resultat,char texte[1000]);

int main(void)
{
    char chemin[300];
    char texte[1000];
    printf("Quelle est le chemin du fichier : ");
    fgets(chemin,300,stdin);
    chemin[strcspn(chemin, "\n")] = '\0';
    FILE *resultat;
    resultat = fopen(chemin, "r");
    resultat = verifie_si_fichier_ouvert(resultat,chemin);
    recuperer_contenu_fichier(resultat,texte);
    return 0;
}

FILE *verifie_si_fichier_ouvert(FILE *resultat,char chemin[300])
{
    while(resultat == NULL)
    {
        printf("Vous devez ecrire un chemin existant :");
        fgets(chemin,300,stdin);
        chemin[strcspn(chemin, "\n")] = '\0';
        resultat = fopen(chemin, "r");
    }
    printf("Fichier ouvert avec succes\n");
    return resultat;

}

void recuperer_contenu_fichier(FILE *resultat,char texte[1000])
{
    while(fgets(texte,1000,resultat) != NULL)
    {
        printf("%s ",texte); 
    }
}