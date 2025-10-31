#include <stdio.h>

// Fonction qui inverse deux variables double à l'aide de pointeurs
void inverser(double *ptr1, double *ptr2) {
    double temp;
    
    // Sauvegarde de la valeur pointée par ptr1
    temp = *ptr1;
    
    // Affectation de la valeur pointée par ptr2 à l'adresse pointée par ptr1
    *ptr1 = *ptr2;
    
    // Affectation de la valeur sauvegardée à l'adresse pointée par ptr2
    *ptr2 = temp;
}

int main() {
    double a = 3.14159;
    double b = 2.71828;
    
    printf("Avant l'inversion :\n");
    printf("a = %.5f\n", a);
    printf("b = %.5f\n", b);
    
    // Appel de la fonction avec les adresses des variables
    inverser(&a, &b);
    
    printf("\nAprès l'inversion :\n");
    printf("a = %.5f\n", a);
    printf("b = %.5f\n", b);
    
    return 0;
}