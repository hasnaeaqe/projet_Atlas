#include "symtable.h"
#include <string.h>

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
        ts->symbols[idx].adresse = ts->nb_const + ts->next_var_adr++;
        ts->nb_var++;
    }
    return idx;
}
