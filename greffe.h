#ifndef GREFFE_H
#define GREFFE_H

#include "arbres_binaires.h" 

/**************************************************************************
 * Cette fonction crée une copie profonde de l'arbre source en allouant   *
 * dynamiquement de nouveaux noeuds pour chaque noeud de l'arbre source.  *
 *                                                                        *
 * paramètre: dest Un pointeur vers le pointeur de l'arbre de destination *
 * paramètre: source L'arbre source à copier                              *
 * renvoie: 1 si la copie est réussie, 0 en cas d'échec                   *
 **************************************************************************/
int copie(Arbre *dest, Arbre source);


/***********************************************************************
 * Cette fonction étend l'arbre A avec l'arbre B en recherchant les    *
 * noeuds de valeur identique dans les deux arbres. Pour chaque noeud  *
 * trouvé, elle crée une copie des sous-arbres non vides de l'arbre B  *
 * et les ajoute à l'arbre A s'ils sont absents. En cas d'échec de     *
 * l'allocation ou de la copie, elle libère la mémoire et retourne 0.  *
 * Sinon, elle retourne 1.                                             *
 *                                                                     *
 * paramètre: A Un pointeur vers le pointeur de l'arbre A à étendre    *
 * paramètre: B L'arbre B à ajouter à l'arbre A                        *
 * renvoie: 1 si l'expansion est réussie, 0 en cas d'échec             *
 ***********************************************************************/
int expansion(Arbre *A, Arbre B);

#endif /* GREFFE_H */
