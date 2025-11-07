/*
 * AZZABI Kossai IENAC 24 APPR
 * Exercice 4 : Marché du travail
 */
#include <stdio.h>
#include <string.h>

typedef struct Entreprise Entreprise;
typedef struct Personne Personne;

struct Personne {
    char nom[50];
    Entreprise* entreprise;  
};

struct Entreprise {
    char nom[50];
    Personne* employe; 
};

void afficherPersonne(Personne* p) {
    printf("  %s : ", p->nom);
    if (p->entreprise == NULL) {
        printf("Sans emploi\n");
    } else {
        printf("Employe(e) chez %s\n", p->entreprise->nom);
    }
}

void afficherPersonnes(Personne personnes[], int nb) {
    int i;
    printf("PERSONNES :\n");
    for (i = 0; i < nb; i++) {
        afficherPersonne(&personnes[i]);
    }
}

void afficherEntreprise(Entreprise* e) {
    printf("  %s : ", e->nom);
    if (e->employe == NULL) {
        printf("Sans employe\n");
    } else {
        printf("Emploie %s\n", e->employe->nom);
    }
}

void afficherEntreprises(Entreprise entreprises[], int nb) {
    int i;
    printf("ENTREPRISES :\n");
    for (i = 0; i < nb; i++) {
        afficherEntreprise(&entreprises[i]);
    }
}

void afficherSysteme(Personne personnes[], int nbPersonnes, 
                     Entreprise entreprises[], int nbEntreprises) {
    printf("\n========================================\n");
    afficherPersonnes(personnes, nbPersonnes);
    printf("\n");
    afficherEntreprises(entreprises, nbEntreprises);
    printf("========================================\n\n");
}

void embaucher(Entreprise* e, Personne* p) {
    if (e->employe != NULL) {
        printf("ECHEC : %s a deja un employe (%s)\n", e->nom, e->employe->nom);
        return;
    }
    if (p->entreprise != NULL) {
        printf("ECHEC : %s travaille deja chez %s\n", p->nom, p->entreprise->nom);
        return;
    }
    
    e->employe = p;
    p->entreprise = e;
    printf("SUCCES : %s emploie %s\n", e->nom, p->nom);
}

void licencier(Entreprise* e, Personne* p) {
    if (e->employe != p) {
        printf("ECHEC : %s n'emploie pas %s\n", e->nom, p->nom);
        return;
    }
    
    e->employe = NULL;
    p->entreprise = NULL;
    printf("LICENCIEMENT : %s se separe de %s\n", e->nom, p->nom);
}

int main() {
    int i;
    
    Personne personnes[3];
    strcpy(personnes[0].nom, "Jean");
    personnes[0].entreprise = NULL;
    
    strcpy(personnes[1].nom, "Marie");
    personnes[1].entreprise = NULL;
    
    strcpy(personnes[2].nom, "Ludo");
    personnes[2].entreprise = NULL;
    
    Entreprise entreprises[3];
    strcpy(entreprises[0].nom, "Dupont");
    entreprises[0].employe = NULL;
    
    strcpy(entreprises[1].nom, "Nemour");
    entreprises[1].employe = NULL;
    
    strcpy(entreprises[2].nom, "Glassix");
    entreprises[2].employe = NULL;
    
    Personne* Jean = &personnes[0];
    Personne* Marie = &personnes[1];
    Personne* Ludo = &personnes[2];
    
    Entreprise* Dupont = &entreprises[0];
    Entreprise* Nemour = &entreprises[1];
    Entreprise* Glassix = &entreprises[2];
    
    printf("\n=== ETAPE 1 : Creation des personnes et entreprises ===\n");
    afficherSysteme(personnes, 3, entreprises, 3);
    
    printf("\n=== ETAPE 2 : Premiers emplois ===\n");
    embaucher(Dupont, Jean);
    embaucher(Nemour, Marie);
    embaucher(Nemour, Ludo);  
    afficherSysteme(personnes, 3, entreprises, 3);
    
    printf("\n=== ETAPE 3 : Marie change d'entreprise ===\n");
    licencier(Nemour, Marie);
    embaucher(Glassix, Marie);
    afficherSysteme(personnes, 3, entreprises, 3);
    
    printf("\n=== ETAPE 4 : Ludo est embauche par Nemour ===\n");
    embaucher(Nemour, Ludo);
    afficherSysteme(personnes, 3, entreprises, 3);
    
    printf("\n=== ETAPE 5 : Licenciements generaux ===\n");
    licencier(Dupont, Jean);
    licencier(Glassix, Marie);
    licencier(Nemour, Ludo);
    afficherSysteme(personnes, 3, entreprises, 3);
    
    return 0;
}