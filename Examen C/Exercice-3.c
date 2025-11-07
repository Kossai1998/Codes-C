/*
 * AZZABI Kossai IENAC 24 APPR
 * Exercice 3 : Sac du compeur à pieds
 */
#include <stdio.h>
#include <string.h>

#define NB 5  /* Constante symbolique : nombre max d'elements dans le sac */

typedef struct {
    char nom[50];     
    float poids;      
    int utilite;       
} Element;

void saisirElement(Element *element) {
    printf("Entrez le nom de l'element : ");
    getchar();  
    fgets(element->nom, 50, stdin);
    element->nom[strcspn(element->nom, "\n")] = '\0';
    
    printf("Entrez le poids (en kg) : ");
    scanf("%f", &element->poids);
    
    do {
        printf("Entrez l'utilite (0-10) : ");
        scanf("%d", &element->utilite);
        if (element->utilite < 0 || element->utilite > 10) {
            printf("L'utilite doit etre comprise entre 0 et 10!\n");
        }
    } while (element->utilite < 0 || element->utilite > 10);
}

int trouverPlusLourd(Element sac[], int nbElements) {
    int indexMax = 0;
    int i;
    for (i = 1; i < nbElements; i++) {
        if (sac[i].poids > sac[indexMax].poids) {
            indexMax = i;
        }
    }
    return indexMax;
}

int trouverMoinsUtile(Element sac[], int nbElements) {
    int indexMin = 0;
    int i;
    for (i = 1; i < nbElements; i++) {
        if (sac[i].utilite < sac[indexMin].utilite) {
            indexMin = i;
        }
    }
    return indexMin;
}

int main() {
    Element sac[NB];
    int nbElements;
    int i;
    int indexPlusLourd, indexMoinsUtile;
    float poidsTotal = 0.0;
    int utiliteTotal = 0;
    
    printf("=== GESTION DU SAC D'ELEMENTS ===\n\n");
    
    do {
        printf("Combien d'elements voulez-vous ajouter au sac (1 a %d) ? ", NB);
        scanf("%d", &nbElements);
        if (nbElements < 1 || nbElements > NB) {
            printf("Le nombre d'elements doit etre entre 1 et %d!\n", NB);
        }
    } while (nbElements < 1 || nbElements > NB);
    
    printf("\n--- SAISIE DES ELEMENTS ---\n");
    for (i = 0; i < nbElements; i++) {
        printf("\nElement %d:\n", i + 1);
        saisirElement(&sac[i]);
    }
    
    indexPlusLourd = trouverPlusLourd(sac, nbElements);
    
    indexMoinsUtile = trouverMoinsUtile(sac, nbElements);
    
    for (i = 0; i < nbElements; i++) {
        poidsTotal += sac[i].poids;
        utiliteTotal += sac[i].utilite;
    }
    
    printf("\n=== RESULTATS ===\n\n");
    
    printf("--- ELEMENT LE PLUS LOURD ---\n");
    printf("Nom : %s\n", sac[indexPlusLourd].nom);
    printf("Poids : %.2f kg\n", sac[indexPlusLourd].poids);
    printf("Utilite : %d/10\n\n", sac[indexPlusLourd].utilite);
    
    printf("--- ELEMENT LE MOINS UTILE ---\n");
    printf("Nom : %s\n", sac[indexMoinsUtile].nom);
    printf("Poids : %.2f kg\n", sac[indexMoinsUtile].poids);
    printf("Utilite : %d/10\n\n", sac[indexMoinsUtile].utilite);
    
    printf("=== CONTENU DU SAC ===\n\n");
    for (i = 0; i < nbElements; i++) {
        printf("%d. %s - %.2f kg - Utilite : %d/10\n", 
               i + 1, sac[i].nom, sac[i].poids, sac[i].utilite);
    }
    
    printf("\nPoids total du sac : %.2f kg\n", poidsTotal);
    printf("Utilite totale : %d\n", utiliteTotal);
    
    return 0;
}