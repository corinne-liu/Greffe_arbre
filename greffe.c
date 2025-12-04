#include "greffe.h"
#include "arbres_binaires.h"
#include <stdio.h>
#include <string.h>

int copie(Arbre *dest, Arbre source) {
    if (source == NULL) {
        *dest = NULL;
        return 1;
    }
    *dest = alloue_noeud(source->val);
    if (*dest == NULL) {
        return 0;
    }
    if (copie(&((*dest)->fg), source->fg) == 0) {
        liberer(dest);
        liberer(&source);
        return 0;
    }
    if (copie(&((*dest)->fd), source->fd) == 0) {
        liberer(dest);
        liberer(&source);
        return 0;
    }
    return 1;
}


/***********************************************************************
 * Cette fonction auxiliaire récursive est utilisée par la fonction    *
 * expansion pour étendre l'arbre A avec l'arbre B. Elle parcourt      *
 * récursivement l'arbre B et, pour chaque noeud, crée une copie de    *
 * ses sous-arbres non vides dans l'arbre A si ceux-ci sont absents    *
 * de l'arbre A. En cas d'échec de l'allocation ou de la copie, elle   *
 * libère la mémoire et retourne 0. Sinon, elle retourne 1.            *
 *                                                                     *
 * paramètre: A Un pointeur vers le pointeur de l'arbre A à étendre    *
 * paramètre: B Un pointeur vers le pointeur de l'arbre B à parcourir  *
 * renvoie: 1 si l'expansion est réussie, 0 en cas d'échec             *
 ***********************************************************************/
static int exp_aux(Arbre *A, Arbre *B) {
    if (*B == NULL) {
        return 1;
    }
    exp_aux(A, &(*B)->fg);
    exp_aux(A, &(*B)->fd);
    if ((*B)->fg == NULL && (*A)->fg != NULL) {
        if (copie(&(*B)->fg, (*A)->fg) == 0) {
            liberer(B);
            liberer(A);
            return 0;
        }
    }
    if ((*B)->fd == NULL && (*A)->fd != NULL) {
        if (copie(&(*B)->fd, (*A)->fd) == 0) {
            liberer(B);
            liberer(A);
            return 0;
        }
    }
    return 1;
}

int expansion(Arbre *A, Arbre B) {
    if ((*A) == NULL) {
        return 1;
    }
    expansion(&(*A)->fg, B);
    expansion(&(*A)->fd, B);
    if (strcmp((*A)->val, B->val) == 0) {
        Arbre tmp = NULL;
        if (copie(&tmp, B) == 0) {
            liberer(&tmp);
            return 0;
        }
        exp_aux(A, &tmp);
        liberer(A);
        copie(A, tmp);
        liberer(&tmp);
    }
    return 1;
}
