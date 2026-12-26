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
