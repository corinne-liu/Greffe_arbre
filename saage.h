#ifndef SAAGE_H
#define SAAGE_H

#include "arbres_binaires.h"

/******************************************************************************
 * Cette fonction sérialise l'arbre spécifié dans le fichier                  *
 * (nom_de_fichier).saage.                                                    *
 * Elle ouvre le fichier en mode écriture, puis appelle la fonction           *
 * ser_aux pour écrire l'arbre dans le fichier avec une indentation           *
 * appropriée. En cas de succès, elle retourne 1, sinon 0.                    *
 *                                                                            *
 * paramètre: nom_de_fichier Le nom du fichier dans lequel sérialiser l'arbre *
 * paramètre: A L'arbre à sérialiser                                          *
 * renvoie: 1 si la sérialisation est réussie, 0 en cas d'échec               *
 ******************************************************************************/
int serialise(char *nom_de_fichier, Arbre A);


/****************************************************************************
 * Cette fonction désérialise l'arbre spécifié à partir du fichier .saage   *
 * Elle ouvre le fichier en mode lecture, puis appelle la                   *
 * fonction des_aux pour créer l'arbre à partir des données du fichier.     *
 * En cas de succès, elle retourne 1, sinon 0.                              *
 *                                                                          *
 * paramètre: nom_de_fichier Le nom du fichier à partir duquel désérialiser *
 * paramètre: A Un pointeur vers le pointeur de l'arbre à construire        *
 * renvoie: 1 si la désérialisation est réussie, 0 en cas d'échec           *
 ****************************************************************************/
int deserialise(char *nom_de_fichier, Arbre *A);

#endif /* SAAGE_H */
