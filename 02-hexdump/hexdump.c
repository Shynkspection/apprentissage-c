#include <stdio.h>   // printf, fopen, fgetc, fclose

// HEXDUMP : affiche le contenu d'un fichier en hexadécimal,
// 16 octets par ligne, précédés de leur position (décalage).
// Usage : ./hexdump <fichier>

int main(int argc, char *argv[]) {
    // VÉRIFIER LES ARGUMENTS
    // argc = nombre de mots sur la ligne de commande (programme compris)
    // On attend exactement: ./hexdump + le nom du fichier
    if (argc != 2) {
        printf("Usage: ./hexdump <FILE>\n");
        return 1;                          // 1 = erreur
    }

    // OUVRIR LE FICHIER
    // argv[1] = nom du fichier, "rb" = lecture (r) en binaire (b)
    // fopen renvoie NULL si le fichier n'existe pas ou n'est pas lisible
    FILE *f = fopen(argv[1], "rb");
    if (f == NULL) {
        printf("Le fichier est introuvable !\n");
        return 1;
    }
    printf("Fichier ouvert: %s\n", argv[1]);

    // LIRE ET AFFICHER LES OCTETS
    // c : octet lu. Type int (et non char) pour pouvoir contenir EOF (-1)
    // i : nombre d'octets déjà affichés = position de l'octet suivant
    int c = fgetc(f);
    int i = 0;

    // tant qu'on n'est pas à la fin du fichier (EOF)
    while (c != EOF) {                     
        // Début de ligne : afficher le décalage sur 8 chiffres hexa
        if (i % 16 == 0) {
            printf("%08x: ", i);
        }

        // Afficher l'octet sur 2 chiffres hexa (ex. 0a et non a)
        printf("%02x ", c);
        i++;

        // Fin de ligne : aller à la ligne après chaque paquet de 16 octets
        if (i % 16 == 0) {
            printf("\n");
        }
        // lire l'octet suivant
        c = fgetc(f);                      
    }

    // TERMINER PROPREMENT
    printf("\n");
    // fermer le fichier
    fclose(f);
    // 0 = tout s'est bien passé                             
    return 0;                              
}