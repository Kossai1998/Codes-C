/*
 * AZZABI Kossai IENAC 24 APPR
 * Exercice 2 : Reversi ?
 */

#include <stdio.h>
#include <string.h>

void afficher(char* mot, char* tableau[], int taille) {
    int compteur = 0;
    int i, j;
    
    if (strcmp(mot, "NOIR") == 0 || strcmp(mot, "noir") == 0) {
        for (i = 0; i < taille; i++) {
            for (j = 0; tableau[i][j] != '\0'; j++) {
                if (tableau[i][j] == '*') {
                    compteur++;
                }
            }
        }
        printf("Nombre de jetons noirs : %d\n", compteur);
    }
    else if (strcmp(mot, "BLANC") == 0 || strcmp(mot, "blanc") == 0) {
        for (i = 0; i < taille; i++) {
            for (j = 0; tableau[i][j] != '\0'; j++) {
                if (tableau[i][j] == 'o') {
                    compteur++;
                }
            }
        }
        printf("Nombre de jetons blancs : %d\n", compteur);
    }
    else {
        printf("Erreur : Mot non reconnu.\n");
    }
}

int main() {
    char* tableau[8];
    char mot[50];
    
  
    tableau[0] = "..o.*";
    tableau[1] = "*.o..";
    tableau[2] = "o*..o";
    tableau[3] = "..*o.";
    tableau[4] = "*o*..";
    tableau[5] = "..o*o";
    tableau[6] = "*..*.";
    tableau[7] = "o..*o";
    
    printf("Saisir un mot (NOIR ou BLANC) : ");
    scanf("%49s", mot);
    
    afficher(mot, tableau, 8);
    
    return 0;
}