#include "codegen.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>

Instruction code[MAX_CODE];
int code_idx = 0;

void CG_init() {
    code_idx = 0;
}

int CG_current() {
    return code_idx + 1;
}

void CG_patch(int pos, int target) {
    if (pos > 0 && pos <= code_idx) {
        code[pos-1].arg = target;
    }
}

void CG_emit(const char *fmt, ...) {
    va_list args;
    va_start(args, fmt);
    char buffer[256];
    vsnprintf(buffer, sizeof(buffer), fmt, args);
    va_end(args);

    char ordre[30];
    strcpy(ordre, "");
    
    int i = 0;
    while (buffer[i] != ' ' && buffer[i] != '\0' && i < 29) {
        ordre[i] = buffer[i];
        i++;
    }
    ordre[i] = '\0';
    
    strcpy(code[code_idx].ordre, ordre);
    code[code_idx].num = code_idx + 1;
    code[code_idx].arg = 0;
    strcpy(code[code_idx].text, "");

    if (strcmp(ordre, "imprimer") == 0 || strcmp(ordre, "imprimerRC") == 0) {
        char *rest = buffer + i;
        while (*rest == ' ') rest++;
        strcpy(code[code_idx].text, rest);
    } else if (strlen(buffer) > i) {
        char *rest = buffer + i;
        while (*rest == ' ') rest++;
        code[code_idx].arg = atoi(rest);
    }

    code_idx++;
}

void CG_flush(FILE *f) {
    for (int i = 0; i < code_idx; i++) {
        if (strcmp(code[i].ordre, "imprimer") == 0 || strcmp(code[i].ordre, "imprimerRC") == 0) {
            fprintf(f, "%d %s %s\n", code[i].num, code[i].ordre, code[i].text);
        } else if (strcmp(code[i].ordre, "ouverture-bloc") == 0 || 
                   strcmp(code[i].ordre, "fermeture-bloc") == 0 ||
                   strcmp(code[i].ordre, "valeur-pile") == 0 ||
                   strcmp(code[i].ordre, "affect") == 0 ||
                   strcmp(code[i].ordre, "lire") == 0 ||
                   strcmp(code[i].ordre, "lireRC") == 0 ||
                   strcmp(code[i].ordre, "ecrire") == 0 ||
                   strcmp(code[i].ordre, "ecrireRC") == 0 ||
                   strcmp(code[i].ordre, "plus") == 0 ||
                   strcmp(code[i].ordre, "moins") == 0 ||
                   strcmp(code[i].ordre, "mult") == 0 ||
                   strcmp(code[i].ordre, "div") == 0 ||
                   strcmp(code[i].ordre, "mod") == 0 ||
                   strcmp(code[i].ordre, "neg") == 0 ||
                   strcmp(code[i].ordre, "non") == 0 ||
                   strcmp(code[i].ordre, "et") == 0 ||
                   strcmp(code[i].ordre, "ou") == 0 ||
                   strcmp(code[i].ordre, "egal") == 0 ||
                   strcmp(code[i].ordre, "dif") == 0 ||
                   strcmp(code[i].ordre, "pps") == 0 ||
                   strcmp(code[i].ordre, "pgs") == 0 ||
                   strcmp(code[i].ordre, "pp-egal") == 0 ||
                   strcmp(code[i].ordre, "pg-egal") == 0) {
            fprintf(f, "%d %s\n", code[i].num, code[i].ordre);
        } else {
            fprintf(f, "%d %s %d\n", code[i].num, code[i].ordre, code[i].arg);
        }
    }
}
