MINUSCULE = "abcdefghijklmnopqrstuvwxyz"
MAJUSCULE = "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
CHIFFRE = "0123456789"
CARACTERE_SPECIAUX = "!@#$%&*+-=?_€"


def chiffrement_cesar(texte,cle):
    nouveau = ""
    valeur = None
    for i in range(len(texte)):
        if texte[i] in MINUSCULE:
            for y in range(len(MINUSCULE)):
                if texte[i] == MINUSCULE[y]:
                    if (y + cle) >= 26:
                        indice = (y + cle) - 26
                        valeur = MINUSCULE[indice]
                    else:
                        valeur = MINUSCULE[y + cle]
                     
            nouveau = nouveau + valeur
        elif texte[i] in MAJUSCULE:
            for y in range(len(MAJUSCULE)):
                if texte[i] == MAJUSCULE[y]:
                    if (y + cle) > 26:
                        indice = (y + cle) - 26
                        valeur = MAJUSCULE[indice]
                    else:
                        valeur = MAJUSCULE[y + cle]
            nouveau = nouveau + valeur
        elif texte[i] in CHIFFRE:
            valeur = texte[i]
            nouveau = nouveau + valeur
        elif texte[i] in CARACTERE_SPECIAUX:
            valeur = texte[i]
            nouveau = nouveau + valeur
        elif texte[i] == " ":
            nouveau = nouveau + " "
        
    return nouveau


def dechiffrement_cesar(texte,cle):
    nouveau = ""
    valeur = None
    for i in range(len(texte)):
        if texte[i] in MINUSCULE:
            for y in range(len(MINUSCULE)):
                if texte[i] == MINUSCULE[y]:
                    if (y - cle) < 0:
                        indice = 26 - abs((y - cle))
                        valeur = MINUSCULE[indice]
                    else:
                        valeur = MINUSCULE[y - cle]
                     
            nouveau = nouveau + valeur
        elif texte[i] in MAJUSCULE:
            for y in range(len(MAJUSCULE)):
                if texte[i] == MAJUSCULE[y]:
                    if (y - cle) < 0:
                        indice = 26 - abs((y - cle))
                        valeur = MAJUSCULE[indice]
                    else:
                        valeur = MAJUSCULE[y - cle]
            nouveau = nouveau + valeur
        elif texte[i] in CHIFFRE:
            valeur = texte[i]
            nouveau = nouveau + valeur
        elif texte[i] in CARACTERE_SPECIAUX:
            valeur = texte[i]
            nouveau = nouveau + valeur
        elif texte[i] == " ":
            nouveau = nouveau + " "
        
    return nouveau

def yoink(texte):
    nouveau = ""
    for i in range(len(texte)):
        if texte[i] in CHIFFRE:
            return nouveau
        if texte[i] in CARACTERE_SPECIAUX:
            return nouveau
        if texte[i] == " " :
            return nouveau
        nouveau = nouveau + texte[i]
    return nouveau

def dechiffre_un_fichier():
    with open("mon_fichier.txt","r",encoding="utf-8") as fichier:
        contenu = fichier.read()
    dechiffre = dechiffrement_cesar(contenu,3)
    with open("mon_fichier.txt","w",encoding="utf-8") as fichier:
        contenus = fichier.write(dechiffre)
    with open("mon_fichier.txt","r",encoding="utf-8") as fichier:
        contenue = fichier.read()
    print(contenue)

dechiffre_un_fichier()
def regarder_premier_mot_si_dans_dico(texte):
    with open("english dictionnary.txt","r",encoding="utf-8") as fichier:
        contenu = fichier.read()
        premier_mot = yoink(texte)
    if premier_mot in contenu:
        print("le texte n'est pas crypte")
    else:
        print("le texte est crypté")
regarder_premier_mot_si_dans_dico("weak123")
#print(chiffrement_cesar("Hello",3))
#print(dechiffrement_cesar("Hello",3))
#print(yoink("agdgd hdd2dhbd"))
