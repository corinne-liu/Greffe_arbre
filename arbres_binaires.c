#include "arbres_binaires.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


Noeud *alloue_noeud(char *s) {
    Noeud *nouveau_noeud = (Noeud *)malloc(sizeof(Noeud));
    if (nouveau_noeud == NULL) 
        return NULL;
    nouveau_noeud->val = (char *)malloc(strlen(s) + 1);
    if (nouveau_noeud->val == NULL) {
        free(nouveau_noeud);
        return NULL;
    }
    strcpy(nouveau_noeud->val, s);
    nouveau_noeud->fg = NULL;
    nouveau_noeud->fd = NULL;
    return nouveau_noeud;
}

void liberer(Arbre *arbre) {
    if (arbre != NULL && *arbre != NULL) {
        liberer(&((*arbre)->fg));
        liberer(&((*arbre)->fd));
        free((*arbre)->val);
        free(*arbre);
        *arbre = NULL;
    }
}

Arbre cree_A_1(void) {
    Arbre arbre = alloue_noeud("arbre");
    if (arbre == NULL) {
        return NULL;
    }
    arbre->fg = alloue_noeud("binaire");
    if (arbre->fg == NULL) {
        liberer(&arbre);
        return NULL;
    }
    arbre->fd = alloue_noeud("ternaire");
    if (arbre->fd == NULL) {
        liberer(&arbre);
        return NULL;
    }
    return arbre;
}

Arbre cree_A_2(void) {
    Arbre arbre = alloue_noeud("Anémone");
    if (arbre == NULL) {
        return NULL;
    }
    arbre->fg = alloue_noeud("Camomille");
    if (arbre->fg == NULL) {
        liberer(&arbre);
        return NULL;
    }
    arbre->fd = alloue_noeud("Camomille");
    if (arbre->fd == NULL) {
        liberer(&arbre);
        return NULL;
    }
    arbre->fd->fg = alloue_noeud("Dahlia");
    if (arbre->fd->fg == NULL) {
        liberer(&arbre);
        return NULL;
    }
    arbre->fd->fg->fd = alloue_noeud("Camomille");
    if (arbre->fd->fg->fd == NULL) {
        liberer(&arbre);
        return NULL;
    }
    arbre->fd->fg->fd->fg = alloue_noeud("Iris");
    if (arbre->fd->fg->fd->fg == NULL) {
        liberer(&arbre);
        return NULL;
    }
    arbre->fd->fg->fd->fd = alloue_noeud("Jasmin");
    if (arbre->fd->fg->fd->fd == NULL) {
        liberer(&arbre);
        return NULL;
    }
    return arbre;
}

Arbre cree_A_3(void) {
    Arbre arbre = alloue_noeud("Intel Core i9");
    if (arbre == NULL) {
        return NULL;
    }
    arbre->fg = alloue_noeud("Apple M3 Max");
    if (arbre->fg == NULL) {
        liberer(&arbre);
        return NULL;
    }
    arbre->fg->fd = alloue_noeud("AMD Ryzen 9");
    if (arbre->fg->fd == NULL) {
        liberer(&arbre);
        return NULL;
    }
    arbre->fg->fd->fg = alloue_noeud("Intel Core i9");
    if (arbre->fg->fd->fg == NULL) {
        liberer(&arbre);
        return NULL;
    }
    arbre->fd = alloue_noeud("Intel Core i9");
    if (arbre->fd == NULL) {
        liberer(&arbre);
        return NULL;
    }
    arbre->fd->fg = alloue_noeud("Intel Core i9");
    if (arbre->fd->fg == NULL) {
        liberer(&arbre);
        return NULL;
    }
    return arbre;
}


int construit_arbre(Arbre *a) {
    char chiffre[2];
    scanf("%s", chiffre);
    if (strcmp(chiffre, "1") == 0) {
        char valeur[150];
        scanf(" %[^\n]", valeur);
        *a = alloue_noeud(valeur);
        if ((*a) == NULL) {
            return 0;
        }
        return construit_arbre(&((*a)->fg)) && construit_arbre(&((*a)->fd));
    } 
    else if (strcmp(chiffre, "0") == 0){
        *a = NULL;
        return 1;
    } 
    else {
        printf("Erreur de syntaxe\n");
        return 0;
    }
}
