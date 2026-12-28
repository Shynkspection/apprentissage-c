Développement en reprenant depuis la base pour consolider les connaissances et retomber dans des pièges basics pour documenter les erreurs

## 2026-12-26 — 01-hello

**Fait**
- Programme qui demande un prénom, efface l'écran et affiche « Bonjour <prénom> »
- VM Ubuntu, VS Code sans IA, dépôt Git apprentissage-c

**Appris**
- Tableau vs pointeur :
  - char name[50] = 50 cases réservées (49 lettres + '\0')
  - char *n = déclaration de variable qui contient une adresse mémoire (permet d'acceder à ma donnée situé à cette adresse avec *n 
  - sizeof name = 50 / sizeof n = 8 (taille de l'adresse mémoire sur un système 64bits, 4 sur un 32bits ) 

- Les deux sens de * :
  - déclaration : char *n → « n est un pointeur »
  - utilisation : *n → « contenu de la case pointée »

- Le piège de %n : écrit en mémoire au lieu d'afficher
  → base des attaques format string
  → toujours printf("%s", saisie), jamais printf(saisie)
  → %p et %x font fuiter la pile, %s peut faire planter, %n écrit en mémoire.

- fgets vs scanf :
  - scanf("%s") : s'arrête à l'espace, aucune limite → buffer overflow
  - fgets(buf, sizeof buf, stdin) : ligne entière, jamais de débordement, garde le \n

- Fonction : déclarée au-dessus de main ou annoncée par un prototype
- Codes ANSI : \033[H (haut), \033[2J (écran), \033[3J (historique), \033c (reset)

**Résolu**
- char name[50]; puis fgets(name, sizeof name, stdin);

**Lien master** : UE Software Security / Software Exploitation (mémoire, buffer overflow, format string)



## 2026-12-28 — 02-hexdump

**Fait**
- Outil qui affiche un fichier en hexadécimal, 16 octets par ligne, avec le décalage
- Usage : ./hexdump <fichier>, vérifié avec xxd

**Appris**
- argc / argv : arguments passés au lancement (argv[0] = programme, argv[1] = fichier)
  → vérifier argc avant de lire argv[1] (sinon accès hors du tableau)
- fopen(nom, "rb") : ouvre en lecture binaire, renvoie NULL si échec → toujours tester
- fgetc(f) : lit un octet, renvoie EOF (-1) à la fin
  → c doit être un int, pas un char (256 valeurs + EOF)
- Boucle while : lire, tester EOF, afficher, relire dans la boucle
  → on ne boucle pas avec un compteur : on ne connaît pas la taille du fichier
- Modulo % : i % 16 == 0 → début / fin de ligne
- == compare, = affecte
- printf : %02x (2 chiffres hexa), %08x (8 chiffres), les options entre % et la lettre
- Pas besoin de buffer avec fgetc : lecture octet par octet, quelle que soit la taille

**Lien métier / master** : base des outils forensiques (lecture d'octets bruts, offsets)
