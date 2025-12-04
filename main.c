#include "arbres_binaires.h"
#include "greffe.h"
#include "saage.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("Il manque des arguments.\n");
        return 1;
    }
    if (strcmp(argv[1], "-E") == 0 && argc == 3) {
        Arbre arbre = NULL;
        printf("Entrez 1 lorsque que vous voulez écrire un noeud avec sa valeur et 0 sinon: \n");
        if (construit_arbre(&arbre) == 0) {
            printf("Erreur lors de la constuction de l'arbre.\n");
            liberer(&arbre);
            return 1;
        }
        if (serialise(argv[2], arbre) == 0) {
            printf("Erreur lors de la sérialisation de l'arbre.\n");
            liberer(&arbre);
            return 1;
        }
        liberer(&arbre);
    } 
    else if (strcmp(argv[1], "-G") == 0 && argc == 4) {
        Arbre arbre = NULL;
        Arbre greffon = NULL;
        if (deserialise(argv[2], &arbre) == 0) {
            printf("Erreur lors de la désérialisation de l'arbre source.\n");
            liberer(&arbre);
            return 1;
        }
        if (deserialise(argv[3], &greffon) == 0) {
            printf("Erreur lors de la désérialisation du greffon.\n");
            liberer(&arbre);
            liberer(&greffon);
            return 1;
        }
        if (expansion(&arbre, greffon) == 0) {
            printf("Erreur lors de l'expansion de l'arbre avec son greffon.\n");
            liberer(&arbre);
            liberer(&greffon);
            return 1;
        }
        if (serialise("resultat.saage", arbre) == 0) {
            printf("Erreur lors de la sérialisation de l'arbre résultant l'expansion.\n");
            liberer(&arbre);
            liberer(&greffon);
            return 1;
        }
        liberer(&arbre);
        liberer(&greffon);
        system("cat resultat.saage");
    }
    else {
        printf("Erreur l'argument n'est pas -E et -G.\n");
        return 1;
    }
    return 0;
}
