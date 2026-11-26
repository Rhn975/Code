MINUSCULE = "abcdefghijklmnopqrstuvwxyz"
MAJUSCULE = "ABCDEFGHIJGKLMNOPQRSTUVWXYZ"
CHIFFRE = "0123456789"
CARACTERE_SPECIAUX = "!@#$%&*+-=?_€"

def main():
    mot_de_passe_user = demande_mot_de_passe()
    compteur_min,compteur_maj,compteur_chi,compteur_car,compteur_lon = analyse_du_mot_de_passe(mot_de_passe_user)
    score_du_mot_de_passe = calcul_mot_de_passe(mot_de_passe_user,compteur_min,compteur_maj,compteur_chi,compteur_car,compteur_lon)
    affichage(score_du_mot_de_passe)
    recommande_pour_ameloirer_password = recommandation(mot_de_passe_user,compteur_min,compteur_maj,compteur_chi,compteur_car,compteur_lon)
    print(recommande_pour_ameloirer_password)

def demande_mot_de_passe():
    print("Testé la robustesse de votre mot de passe ")
    print("|")
    mot_de_passe = input("Quelle est votre mot de passe ? : ")
    return mot_de_passe


def analyse_du_mot_de_passe(mot_de_passe_user):
    compteur_min = 0
    compteur_maj = 0
    compteur_chi = 0
    compteur_car = 0
    compteur_lon = 0
    for i in range(len(mot_de_passe_user)):
        if mot_de_passe_user[i] in MINUSCULE:
            compteur_min = 1
        elif mot_de_passe_user[i] in MAJUSCULE:
            compteur_maj = 1
        elif mot_de_passe_user[i] in CHIFFRE:
            compteur_chi = 1
        elif mot_de_passe_user[i] in CARACTERE_SPECIAUX:
            compteur_car = 1
    if len(mot_de_passe_user) > 8:
        compteur_lon = 1
        
    return compteur_min,compteur_maj,compteur_chi,compteur_car,compteur_lon

def calcul_mot_de_passe(mot_de_passe_user,compteur_min,compteur_maj,compteur_chi,compteur_car,compteur_lon):
    return compteur_min + compteur_maj + compteur_chi + compteur_car + compteur_lon

def recommandation(mot_de_passe_user,compteur_min,compteur_maj,compteur_chi,compteur_car,compteur_lon):
    phrase = "Pour proteger votre mot de passe veullier mettre : "
    if compteur_min == 0:
        phrase = phrase + "une minuscule, "
    if compteur_maj == 0:
        phrase = phrase + "une majuscule, "
    if compteur_chi == 0:
        phrase = phrase + "un chiffre, "
    if compteur_car == 0:
        phrase = phrase + "un caractere, "
    if compteur_lon == 0:
        phrase = phrase + "une longeur de texte superieur a 8, "
    
    
    
    if phrase == "Pour proteger votre mot de passe veullier mettre : ":
        return "Votre mot de passe respecte tout les criteres"

    return phrase[:-2]
            
    
def affichage(score_du_mot_de_passe):
    if score_du_mot_de_passe <= 2:
        print("Votre mot de passe est faible")
    elif score_du_mot_de_passe == 3 or score_du_mot_de_passe == 4:
        print("Votre mot de passe est moyen")
    elif score_du_mot_de_passe == 5:
        print("Votre mot de passe est Fort")
       
          
main()      
        
    
    