#include <stdio.h>
#include "calculatrice.h"

double resulat(int operation,double nombre_1, double nombre_2);

void calculatrice()
{
    double nombre_1;
    double nombre_2;
    int operation;
    printf("Quelle est le premier nombre : ");
    scanf("%lf", &nombre_1);
    printf("Quelle est le second nombre : ");
    scanf("%lf", &nombre_2);
    printf("Quelle operation souhaité vous ? \n: ");
    printf("1 -additionner : \n 2 -soustraire : \n 3 -multiplier : \n 4 -diviser : \n ");
    printf("Quelle est votre choix ? : ");
    scanf("%d", &operation);
    printf("%lf",resulat(operation,nombre_1,nombre_2)); 
}


double addition(double nombre_1, double nombre_2)
{
    double resultat = nombre_1 + nombre_2;
    return resultat;

}

double soustracion(double nombre_1, double nombre_2)
{
    double moin = nombre_1 - nombre_2;
    return moin;

}

double division(double nombre_1, double nombre_2)
{
    double reste = 0;
    if(nombre_2 == 0)
    {
        reste = 0;
        return reste;
    }
    else
    {
        reste = nombre_1 / nombre_2;
        return reste;
    }
   

}

double mutiplication(double nombre_1, double nombre_2)
{
    double multiple = nombre_1 * nombre_2;
    return multiple;

}

double resulat(int operation,double nombre_1, double nombre_2)
{
    if(operation == 1)
    {
        return addition(nombre_1,nombre_2);
    }
    else if(operation == 2)
    {
        return soustracion(nombre_1,nombre_2);
    }
    else if(operation == 3)
    {
        return mutiplication(nombre_1,nombre_2);
    }
    else if(operation == 4)
    {
        return division(nombre_1,nombre_2);
    }
    else
    {
        printf("Erreur");
        return -1;
    }
}   