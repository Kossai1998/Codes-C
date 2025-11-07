/*
 * AZZABI Kossai IENAC 24 APPR
 * Exercice 1 : Coulé ou pas ?
 */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int navire_x, navire_y;
    int missile_x, missile_y;
    int essai;
    int coule = 0;
    
    // Constantes pour les limites du jeu
    const int MIN = 0;
    const int MAX = 50;
    
    printf("=== JEU DE BATAILLE NAVALE ===\n\n");
    
    // Joueur 1 qui doit saisir le Placement du navire
    printf("JOUEUR 1 - Placement du navire\n");
    printf("-------------------------------\n");
    
    do {
        printf("Entrez l'abscisse du navire (0-50) : ");
        scanf("%d", &navire_x);
        
        if (navire_x < MIN || navire_x > MAX) {
            printf("Erreur : l'abscisse doit etre entre 0 et 50 !\n");
        }
    } while (navire_x < MIN || navire_x > MAX);
    
    do {
        printf("Entrez l'ordonnee du navire (0-50) : ");
        scanf("%d", &navire_y);
        
        if (navire_y < MIN || navire_y > MAX) {
            printf("Erreur : l'ordonnee doit etre entre 0 et 50 !\n");
        }
    } while (navire_y < MIN || navire_y > MAX);
    
    printf("\nNavire place aux coordonnees (%d, %d)\n", navire_x, navire_y);
    
    printf("\n\n\n\n\n\n\n\n\n\n");
    printf("=================================\n");
    printf("=================================\n\n");
    
    // Joueur 2 qui saisit ou il souhaite tirer ses missiles
    printf("JOUEUR 2 - Attaque du navire\n");
    printf("-----------------------------\n");
    printf("Vous avez 3 missiles pour couler le navire !\n\n");
    
    for (essai = 1; essai <= 3 && !coule; essai++) {
        printf("MISSILE %d\n", essai);
        
        do {
            printf("Entrez l'abscisse du missile (0-50) : ");
            scanf("%d", &missile_x);
            
            if (missile_x < MIN || missile_x > MAX) {
                printf("Erreur : le missile est en dehors du jeu ! Coordonnee entre 0 et 50.\n");
            }
        } while (missile_x < MIN || missile_x > MAX);
        
        do {
            printf("Entrez l'ordonnee du missile (0-50) : ");
            scanf("%d", &missile_y);
            
            if (missile_y < MIN || missile_y > MAX) {
                printf("Erreur : le missile est en dehors du jeu ! Coordonnee entre 0 et 50.\n");
            }
        } while (missile_y < MIN || missile_y > MAX);
        
        if (missile_x == navire_x && missile_y == navire_y) {
            printf("\n*** COULE ***\n");
            printf("Felicitations ! Vous avez coule le navire en %d essai(s) !\n", essai);
            coule = 1;
        } else {
            printf("\n*** A COTE ***\n");
            if (essai < 3) {
                printf("Il vous reste %d missile(s).\n\n", 3 - essai);
            }
        }
    }
    
    if (!coule) {
        printf("\n=================================\n");
        printf("PERDU ! Le navire n'a pas ete coule.\n");
        printf("Il etait aux coordonnees (%d, %d)\n", navire_x, navire_y);
    }
    
    printf("\n=== FIN DE LA PARTIE ===\n");
    
    return 0;
}