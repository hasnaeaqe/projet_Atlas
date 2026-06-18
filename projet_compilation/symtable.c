#include "symtable.h"
#include <string.h>
#include <stdio.h>

void TS_init(SymTable *ts) {
    ts->count = 0;
    ts->nb_const = 0;
    ts->nb_var = 0;
    ts->next_kst_adr = 0;
    ts->next_var_adr = 0;
}

int TS_lookup(SymTable *ts, const char *name) {
    for (int i = 0; i < ts->count; i++) {
        if (strcmp(ts->symbols[i].name, name) == 0)
            return i;
    }
    return -1;
}

int TS_put(SymTable *ts, const char *name, Genre genre, TypeDonnee type, int valeur) {
    int idx = ts->count++;
    strncpy(ts->symbols[idx].name, name, MAX_NAME_LEN - 1);
    ts->symbols[idx].name[MAX_NAME_LEN - 1] = '\0';
    ts->symbols[idx].genre = genre;
    ts->symbols[idx].type = type;
    ts->symbols[idx].valeur = valeur;
    
    if (genre == GENRE_CONST) {
        ts->symbols[idx].adresse = ts->next_kst_adr++;
        ts->nb_const++;
    } else {
        /* Les variables reçoivent une adresse provisoire */
        ts->symbols[idx].adresse = -1;
        ts->nb_var++;
    }
    return idx;
}

void TS_assign_var_addresses(SymTable *ts) {
    int adr = ts->nb_const;
    /* Parcourir la table dans l'ordre d'insertion (ordre de déclaration) */
    for (int i = 0; i < ts->count; i++) {
        if (ts->symbols[i].genre == GENRE_VAR) {
            ts->symbols[i].adresse = adr++;
        }
    }
}

int TS_getAdr(SymTable *ts, const char *name) {
    int idx = TS_lookup(ts, name);
    if (idx == -1) return -1;
    return ts->symbols[idx].adresse;
}
