#include <stdio.h>

// Définition de la structure Tableau
typedef struct {
    int valeur[10];      // Tableau de 10 entiers
    int *index[10];      // Tableau de 10 pointeurs vers int
} Tableau;

// Fonction qui initialise et renvoie un élément de type Tableau
Tableau initialiser() {
    Tableau t;
    
    // Initialisation du tableau valeur avec des valeurs de 0 à 9
    for (int i = 0; i < 10; i++) {
        t.valeur[i] = i;
    }
    
    // Initialisation du tableau index
    // Chaque pointeur pointe vers l'élément correspondant de valeur
    for (int i = 0; i < 10; i++) {
        t.index[i] = &t.valeur[i];
    }
    
    return t;
}

// Fonction d'affichage pour tester
void afficher(Tableau t) {
    printf("Contenu du tableau valeur :\n");
    for (int i = 0; i < 10; i++) {
        printf("valeur[%d] = %d\n", i, t.valeur[i]);
    }
    
    printf("\nContenu via les pointeurs index :\n");
    for (int i = 0; i < 10; i++) {
        printf("*index[%d] = %d (adresse: %p)\n", i, *t.index[i], (void*)t.index[i]);
    }
}

int main() {
    // Création et initialisation du tableau
    Tableau monTableau = initialiser();
    
    // Affichage du contenu
    afficher(monTableau);
    
    // Exemple de modification via les pointeurs
    printf("\n--- Modification via index[5] ---\n");
    *monTableau.index[5] = 999;
    printf("Nouvelle valeur de valeur[5] : %d\n", monTableau.valeur[5]);
    
    return 0;
}