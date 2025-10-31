#include <stdio.h>

// Définition de la structure Tableau
typedef struct {
    int valeur[10];      // Tableau de 10 entiers
    int *index[10];      // Tableau de 10 pointeurs vers int
} Tableau;

// Fonction qui initialise et renvoie un élément de type Tableau
Tableau initialiser() {
    Tableau t;
    
    // Initialisation du tableau valeur avec des valeurs aléatoires
    int valeurs_init[] = {45, 12, 78, 23, 67, 34, 89, 56, 91, 28};
    for (int i = 0; i < 10; i++) {
        t.valeur[i] = valeurs_init[i];
    }
    
    // Initialisation du tableau index
    // Chaque pointeur pointe vers l'élément correspondant de valeur
    for (int i = 0; i < 10; i++) {
        t.index[i] = &t.valeur[i];
    }
    
    return t;
}

// Fonction de tri à bulles sur les pointeurs
void trier(Tableau *t) {
    int *temp;
    
    // Tri à bulles classique
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9 - i; j++) {
            // Compare les valeurs pointées par index[j] et index[j+1]
            if (*t->index[j] > *t->index[j + 1]) {
                // Permutation des pointeurs (pas des valeurs)
                temp = t->index[j];
                t->index[j] = t->index[j + 1];
                t->index[j + 1] = temp;
            }
        }
    }
}

// Fonction d'affichage pour tester
void afficher(Tableau t) {
    printf("Tableau valeur (ordre original) :\n");
    for (int i = 0; i < 10; i++) {
        printf("valeur[%d] = %d (adresse: %p)\n", i, t.valeur[i], (void*)&t.valeur[i]);
    }
    
    printf("\nTableau trié via index (sans modifier valeur) :\n");
    for (int i = 0; i < 10; i++) {
        printf("index[%d] -> %d (pointe vers: %p)\n", i, *t.index[i], (void*)t.index[i]);
    }
}

int main() {
    // Création et initialisation du tableau
    Tableau monTableau = initialiser();
    
    printf("=== AVANT LE TRI ===\n");
    afficher(monTableau);
    
    // Tri du tableau
    trier(&monTableau);
    
    printf("\n\n=== APRES LE TRI ===\n");
    afficher(monTableau);
    
    // Démonstration : le tableau valeur n'a pas changé
    printf("\n=== VERIFICATION ===\n");
    printf("Le tableau 'valeur' est resté inchangé :\n");
    for (int i = 0; i < 10; i++) {
        printf("valeur[%d] = %d\n", i, monTableau.valeur[i]);
    }
    
    printf("\nMais 'index' permet d'accéder aux valeurs triées :\n");
    for (int i = 0; i < 10; i++) {
        printf("*index[%d] = %d\n", i, *monTableau.index[i]);
    }
    
    return 0;
}