#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int mon_nombre = 4;
    int nombre = 5;
    if(nombre < mon_nombre)
    {
        printf("Ton nombre est plus grand que %d ", nombre);
    }
    else
    {
        printf("ton nombre est plus petit que %d ", nombre);
    }
}
