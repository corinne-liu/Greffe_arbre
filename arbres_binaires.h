#ifndef ARBRES_BINAIRES_H
#define ARBRES_BINAIRES_H


typedef struct _noeud {
    char *val;            // Valeur du noeud
    struct _noeud *fg;    // Pointeur vers le fils gauche
    struct _noeud *fd;    // Pointeur vers le fils droit
} Noeud, *Arbre;


/************************************************************************
 * Cette fonction alloue dynamiquement un nouveau noeud et              *
 * initialise sa valeur avec la chaîne de caractères spécifiée          *
 *                                                                      *
 * paramètre: La chaîne de caractères pour la valeur du noeud           *
 * renvoie: Un pointeur vers le nouveau noeud alloué en cas de réussite *
 *          NULL en cas d'échec d'allocation du noeud                   *
 ************************************************************************/
Noeud * alloue_noeud(char *s);


/************************************************************************
 * Cette fonction libère récursivement la mémoire allouée pour          *
 * l'arbre spécifié. Si l'arbre est NULL ou si son pointeur est NULL    *
 * la fonction ne fait rien                                             *
 *                                                                      *
 * paramètre: arbre Un pointeur vers le pointeur de l'arbre à libérer   *
 ************************************************************************/
void liberer(Arbre * A);


/************************************************************************
 * Cette fonction permet de créer l'arbre A_1 du sujet du DM            *
 *                                                                      *
 * renvoie: L'arbre A_1                                                 *
 *          NULL en cas d'échec d'allocation du premier noeud           *
 ************************************************************************/
Arbre cree_A_1(void);


/************************************************************************
 * Cette fonction permet de créer l'arbre A_2 du sujet du DM            *
 *                                                                      *
 * renvoie: L'arbre A_2                                                 *
 *          NULL en cas d'échec d'allocation du premier noeud           *
 ************************************************************************/
Arbre cree_A_2(void);


/************************************************************************
 * Cette fonction permet de créer l'arbre A_3 du sujet du DM            *
 *                                                                      *
 * renvoie: L'arbre A_3                                                 *
 *          NULL en cas d'échec d'allocation du premier noeud           *
 ************************************************************************/
Arbre cree_A_3(void);


/***********************************************************************
 * Cette fonction construit récursivement un arbre en utilisant        *
 * l'entrée utilisateur pour déterminer sa structure.                  *
 * Si l'utilisateur entre "1", la fonction demande ensuite une         *
 * valeur pour le noeud et le crée. Si l'allocation échoue,            *
 * la fonction libère la mémoire et retourne 0.                        *
 * Si l'utilisateur entre "0", la fonction assigne NULL à l'arbre et   *
 * retourne 1.                                                         *
 * Si l'utilisateur entre autre chose que "1" ou "0", la fonction      *
 * retourne 0.                                                         *
 *                                                                     *
 * paramètre: a Un pointeur vers le pointeur de l'arbre à construire   *
 * renvoie: 1 si l'arbre est construit avec succès, 0 en cas d'échec   *
 ***********************************************************************/
int construit_arbre(Arbre *a);

#endif /* ARBRES_BINAIRES_H */
