/*
Preprocesseur: travaille avant le compilateur
    #include : ajoute le contenu d'un fichier dans mon fichier principal
    #define : remplace un texte par un autre ou simplement un nom . Exemple(#define age 18)
    
    #ifdef,#ifndef pour dire si sa été defini ou non sinon sa supprime 
    la ligne que vont afficher apres par exemple
*/

#include <stdio.h>
/*
int compteur = 1;
srand(time(NULL));         ----> pour genere des chose aleatoire
int nombre_aleatoire = rand() % 100 + 1;

puts("BONJOUR TOUT LE MONDE")

%d,%i : entier signe(int)
%u : entier nom signe(unsigned int)
%f : flottant
%c : char(caracteres)
%s : chaine de caractere
%zu : size_t
%lf : double (pour les entier et les flotant)

&& = et en python (and)
|| = ou en python (or)

sizeof() -> la longeur d'un tableau comme (len) en python
strcmp(chaine1, chaine2) -> (compare 2 chaine si identique resulat = 0)

system("commande") ->sert à demander au système d'exploitation 
d'exécuter une commande externe depuis ton programme C.
*/


int main(void)
{
    int age = 20;
    char prenom[] = "Rayan";
    printf("Je m'apelle %s et j'ai %d ans\n", prenom,age);
    return 0;
}

/* 
📒 C — Afficher l'heure (time.h)

#include <time.h>

time_t :
→ stocke le temps actuel du système (forme brute).

time() :
→ récupère l'heure actuelle.
Syntaxe : time(&variable);

struct tm :
→ structure qui contient l'heure découpée :
- tm_hour = heure
- tm_min = minute
- tm_sec = seconde

localtime() :
→ transforme le temps brut en heure lisible.
Syntaxe : variable = localtime(&temps);

Pour accéder aux informations :
pointeur->élément

Exemples :
heure->tm_hour → heure
heure->tm_min  → minute
heure->tm_sec  → seconde


Fonctionnement :

time()
 ↓
time_t (temps brut)
 ↓
localtime()
 ↓
struct tm (heure détaillée)
 ↓
printf() (affichage)
*/

