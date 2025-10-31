#include <stdio.h>

int main() {
    int longueur;
    char caractere;
    
    // Demander le caractère pour dessiner le carré
    printf("Entrez le caractere pour dessiner le carre : ");
    scanf(" %c", &caractere);
    
    // Demander la longueur du carré à l'utilisateur
    printf("Entrez la longueur du carre : ");
    scanf("%d", &longueur);
    
    // Vérifier que la longueur est positive
    if (longueur <= 0) {
        printf("La longueur doit être un nombre positif.\n");
        return 1;
    }
    
    // Dessiner le carré
    for (int i = 0; i < longueur; i++) {
        // Dessiner chaque ligne du carré
        for (int j = 0; j < longueur; j++) {
            printf("%c ", caractere);  // Ajoute un espace après chaque caractère pour un meilleur rendu
        }
        // Passer à la ligne suivante
        printf("\n");
    }

    printf("Carre dessine avec le caractere '%c' et une longueur de %d.\n", caractere, longueur);
    
    return 0;
}
