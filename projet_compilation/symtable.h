#ifndef SYMTABLE_H
#define SYMTABLE_H

#define MAX_NAME_LEN 64
#define MAX_SYMBOLS 100

typedef enum { GENRE_CONST, GENRE_VAR } Genre;
typedef enum { TYPE_ENT, TYPE_BOOL } TypeDonnee;

typedef struct {
    char name[MAX_NAME_LEN];
    Genre genre;
    TypeDonnee type;
    int adresse;
    int valeur;
} Symbole;

typedef struct {
    Symbole symbols[MAX_SYMBOLS];
    int count;
    int nb_const;
    int nb_var;
    int next_kst_adr;
    int next_var_adr;
} SymTable;

void TS_init(SymTable *ts);
int TS_lookup(SymTable *ts, const char *name);
int TS_put(SymTable *ts, const char *name, Genre genre, TypeDonnee type, int valeur);
void TS_assign_var_addresses(SymTable *ts);

#endif
