#include "saage.h"
#include "arbres_binaires.h" 
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define TAILLE 500

/***************************************************************************
 * Cette fonction auxiliaire récursive est utilisée par la fonction        *
 * serialise pour sérialiser l'arbre spécifié dans le fichier .saage.      *
 * Elle parcourt récursivement l'arbre en profondeur et                    *
 * écrit chaque noeud dans le fichier avec une indentation                 *
 * correspondant à son niveau dans l'arbre.                                *
 *                                                                         *
 * paramètre: f Le pointeur vers le fichier dans lequel écrire les données *
 * paramètre: a L'arbre à sérialiser                                       *
 * paramètre: niveau_indentation Niveau d'indentation pour l'arborescence  *
 ***************************************************************************/
static void ser_aux(FILE *f, Arbre a, int niveau_indentation) {
    if (a != NULL) {
        for (int i = 0; i < niveau_indentation; i++) {
            fprintf(f, "    ");
        }
        fprintf(f, "Valeur : %s\n", a->val);
        for (int i = 0; i < niveau_indentation; i++) {
            fprintf(f, "    ");
        }
        (a->fg != NULL) ? fprintf(f, "Gauche : \n") : fprintf(f, "Gauche : ");
        ser_aux(f, a->fg, niveau_indentation + 1);
        for (int i = 0; i < niveau_indentation; i++) {
            fprintf(f, "    ");
        }
        (a->fd != NULL) ? fprintf(f, "Droite : \n") : fprintf(f, "Droite : ");
        ser_aux(f, a->fd, niveau_indentation + 1);
    }
    else {
        fprintf(f, "NULL\n");
    }
}


int serialise(char *nom_de_fichier, Arbre A) {
    FILE *fichier = fopen(nom_de_fichier, "w");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        remove(nom_de_fichier);
        return 0;
    }
    ser_aux(fichier, A, 0);
    fclose(fichier);
    return 1;
}


/*****************************************************************************
 * Cette fonction auxiliaire récursive est utilisée par la fonction          *
 * deserialise pour désérialiser l'arbre spécifié à partir du fichier .saage *
 * Elle lit chaque noeud du fichier et crée l'arbre correspondant            *
 * en utilisant une approche récursive.                                      *
 *                                                                           *
 * paramètre: f Le pointeur vers le fichier à partir duquel lire les données *
 * paramètre: a Un pointeur vers le pointeur de l'arbre à construire         *
 * renvoie: Un pointeur vers l'arbre désérialisé ou NULL en cas d'erreur     *
 *****************************************************************************/
static Arbre des_aux(FILE *f, Arbre *a) {
    char ligne[300]; 
    char *debut, *fin;
    if (fgets(ligne, sizeof(ligne), f) != NULL) {
        debut = strstr(ligne, "Valeur : ");
        if (debut) {
            debut += strlen("Valeur : ");
            fin = strchr(debut, '\n');
            if (fin)
                *fin = '\0';
            if (strcmp(debut, "NULL") != 0) {
                *a = alloue_noeud(debut);
                if (*a == NULL) {
                    liberer(a);
                    return NULL;
                }
            }
        }
    }
    if (*a == NULL)
        return NULL;
    if (fgets(ligne, sizeof(ligne), f) != NULL) {
        debut = strstr(ligne, "Gauche :");
        if (debut) {
            debut += strlen("Gauche :");
            fin = strchr(debut, '\n');
            if (fin)
                *fin = '\0';
            if (strcmp(debut, " NULL") != 0) {
                (*a)->fg = des_aux(f, &((*a)->fg));
            }
        }
    }
    if (fgets(ligne, sizeof(ligne), f) != NULL) {
        debut = strstr(ligne, "Droite :");
        if (debut) {
            debut += strlen("Droite :");
            fin = strchr(debut, '\n');
            if (fin)
                *fin = '\0';
            if (strcmp(debut, " NULL") != 0) {
                (*a)->fd = des_aux(f, &((*a)->fd));
            }
        }
    }
    return *a;
}


int deserialise(char *nom_de_fichier, Arbre *A) {
    FILE *fichier = fopen(nom_de_fichier, "r");
    if (fichier == NULL) {
        printf("Erreur lors de l'ouverture du fichier");
        return 0;
    }
    *A = des_aux(fichier, A);
    fclose(fichier);
    return (*A != NULL) ? 1 : 0;
}
