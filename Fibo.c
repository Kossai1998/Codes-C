#include <stdio.h>
#include <stdlib.h>

/*
 * Ecrire une fonction fibo qui permet de calculer la nième valeur de la suite de Fibonacci, définie par les contraintes suivantes :
 *
 * fibo(0) renvoie 0 ;
 * fibo(1) renvoie 1 ;
 * fibo(n) renvoie fibo(n-1) + fibo(n-2)
 *
 * Pour réussir cet exercice, il est nécessaire que la fonction fibo se rappelle elle-même.
 * Ce type de fonction est appelée « fonction récursive »
 */

unsigned long fibo(unsigned long n)
{
    return (n < 2) ? n : fibo(n - 1) + fibo(n - 2);

    /*
     L'utilisation de l'opérateur ternaire ?: permet
     d'obtenir le même résultat que le code ci-dessous :

     if (n < 2)
         return n;
     else
         return fibo(n - 1) + fibo(n - 2);
    */
}

int main(void)
{
    for (unsigned long n = 0; n < 20; n++)
        printf("fibo(%2lu) = %4lu\n", n, fibo(n));

    return 0;
}