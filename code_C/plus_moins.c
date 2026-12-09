#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "plus_moins.h"

void mystere(int nombre);

void plus_moins(void)
{
    int nombre;
    printf("Quelle nombre prenser vous etre le bon ? : ");
    scanf("%d",&nombre);
    mystere(nombre);
}

void mystere(int nombre)
{
    int compteur = 1;
    srand(time(NULL));
    int nombre_aleatoire = rand() % 100 + 1;
    while(nombre != nombre_aleatoire)
    {
        compteur += 1;
        if(nombre > nombre_aleatoire)
        {
            printf("C'est moin : \n");
            printf("Quelle nombre prenser vous etre le bon ? : ");
            scanf("%d",&nombre);
        }
        else if(nombre < nombre_aleatoire)
        {
            printf("C'est plus : \n");
            printf("Quelle nombre prenser vous etre le bon ? : ");
            scanf("%d",&nombre);
        }
    }
    printf("Bravo vous avec reussi en %d essaie.",compteur);

}