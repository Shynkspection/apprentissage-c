#include <stdio.h> 

// EFFACER LE TERMINAL  
//  curseur en haut = "\033[H"
//  effacer l'écran = "\033[2J
//  effacer l'historique = "\033[3J"
void effacer_ecran(void) {
    printf("\033[H\033[2J\033[3J"); 
}

int main(void) {
// Définir un buffer de 50 caractères (49 lettres max + le '\0' de fin)
    char name[50];
// Pointeur vers la première case du buffer (contient l'adresse de name[0])
    char *n=name;
    printf("Comment tu t'appelles ?\n");
// Saisie utilisateur : écrit dans le buffer, sans jamais dépasser sa taille
    //  n = où écrire (adresse du buffer)
    //  sizeof name = taille maximale (50)
    //  stdin = où lire (le clavier)   
    fgets(n,sizeof name,stdin);
// Appel de la fonction effacer_ecran 
    effacer_ecran();
// Afficher le résultat (%s = chaîne de caractères)
    printf("Bonjour %s",name);
    return 0;
}
