#include <stdio.h>
/*
Le do ....while est rare mais permet de faire une premiere entré
 dans la boucle meme si la condition du while n'est pas respecter

le goto est tout simplement le fait de faire un saut pour returner
ou afficher une chose dans des ligne bien aprés mais plus trop utilisé

Pour les boucle infini
    1 : for(;;)
    2 : while(1) car 1 = true

*/
int main(void)
{
    int i = 0;
    while(i < 5)
    {
        puts("Bonjour");
        i++   ;         
        
    }
    for(int k = 0;k < 5;++k)
    {
        puts("yes");
    }
    return 0;
}