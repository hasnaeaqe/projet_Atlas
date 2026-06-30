#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "symtable.h"
#include "codegen.h"

extern FILE *yyin;
extern int yyparse();
extern SymTable TS;
extern FILE *map_file;

#define MAX_INSTRUCTIONS 500
#define MAX_STACK 1000
#define MAX_GLOBALES 100

typedef struct { int num; char ordre[30]; int arg; char text[50]; } InstructionMAP;

InstructionMAP code_map[MAX_INSTRUCTIONS];
int pile[MAX_STACK];
int ip = -1, CO = 1;
int valeurs_globales[MAX_GLOBALES], nb_globales = 0;

void charger_programme_map(const char *fichier) {
    FILE *f = fopen(fichier, "r");
    if (!f) { perror("Ouverture .map"); exit(1); }
    char ligne[256];
    int idx = 1;
    while (fgets(ligne, sizeof(ligne), f)) {
        ligne[strcspn(ligne, "\n")] = '\0';
        if (strlen(ligne) == 0) continue;
        
        if (strncmp(ligne, ".global", 7) == 0) {
            char *tok = strtok(ligne + 7, " ");
            while (tok) { valeurs_globales[nb_globales++] = atoi(tok); tok = strtok(NULL, " "); }
        } else {
            InstructionMAP ins = {0};
            char *ptr = ligne;
            while (*ptr == ' ') ptr++;
            ins.num = atoi(ptr);
            while (*ptr != ' ' && *ptr != '\0') ptr++;
            while (*ptr == ' ') ptr++;
            int i = 0;
            while (*ptr != ' ' && *ptr != '\0' && i < 29) {
                ins.ordre[i++] = *ptr++;
            }
            ins.ordre[i] = '\0';
            while (*ptr == ' ') ptr++;
            if (*ptr != '\0') {
                if (strcmp(ins.ordre, "imprimer") == 0 || strcmp(ins.ordre, "imprimerRC") == 0) {
                    strncpy(ins.text, ptr, 49);
                    ins.text[49] = '\0';
                } else {
                    ins.arg = atoi(ptr);
                }
            }
            code_map[idx++] = ins;
        }
    }
    fclose(f);
}

void executer_simulateur() {
    printf("\n[SIMULATEUR] Execution MAP...\n\n");
    ip = -1;
    CO = 1;
    
    while (strcmp(code_map[CO].ordre, "fermeture-bloc") != 0 && CO < MAX_INSTRUCTIONS) {
        InstructionMAP inst = code_map[CO];
        
        if (!strcmp(inst.ordre, "ouverture-bloc")) { ip = 0; CO++; }
        else if (!strcmp(inst.ordre, "reserver-kst")) {
            int N = inst.arg;
            for (int i = 0; i < N && i < nb_globales; i++) pile[i] = valeurs_globales[i];
            ip = N - 1; CO++;
        }
        else if (!strcmp(inst.ordre, "reserver-var")) {
            int N = inst.arg;
            for (int i = ip + 1; i <= ip + N; i++) pile[i] = 0;
            ip += N; CO++;
        }
        else if (!strcmp(inst.ordre, "empiler-val")) { ip++; pile[ip] = inst.arg; CO++; }
        else if (!strcmp(inst.ordre, "empiler-adr")) { ip++; pile[ip] = inst.arg; CO++; }
        else if (!strcmp(inst.ordre, "valeur-pile")) { int adr = pile[ip]; pile[ip] = pile[adr]; CO++; }
        else if (!strcmp(inst.ordre, "affect")) { pile[pile[ip-1]] = pile[ip]; ip -= 2; CO++; }
        else if (!strcmp(inst.ordre, "lire")) { int val; printf("> "); scanf("%d", &val); pile[pile[ip]] = val; ip--; CO++; }
        else if (!strcmp(inst.ordre, "lireRC")) { int val; printf("> "); scanf("%d", &val); pile[pile[ip]] = val; ip--; CO++; }
        else if (!strcmp(inst.ordre, "ecrire")) { printf("%d ", pile[ip]); ip--; CO++; }
        else if (!strcmp(inst.ordre, "ecrireRC")) { printf("%d\n", pile[ip]); ip--; CO++; }
        else if (!strcmp(inst.ordre, "imprimer") || !strcmp(inst.ordre, "imprimerRC")) {
            char text[50]; strcpy(text, inst.text);
            for (int i = 0; text[i]; i++) { 
                if (text[i] == '_') text[i] = ' '; 
                if (text[i] == '\'') { 
                    memmove(&text[i], &text[i+1], strlen(text)-i); 
                    i--; 
                } 
            }
            printf("%s", text);
            if (!strcmp(inst.ordre, "imprimerRC")) printf("\n");
            CO++;
        }
        else if (!strcmp(inst.ordre, "plus")) { pile[ip-1] += pile[ip]; ip--; CO++; }
        else if (!strcmp(inst.ordre, "moins")) { pile[ip-1] -= pile[ip]; ip--; CO++; }
        else if (!strcmp(inst.ordre, "mult")) { pile[ip-1] *= pile[ip]; ip--; CO++; }
        else if (!strcmp(inst.ordre, "div")) { if (pile[ip]==0) { fprintf(stderr,"Division par zero\n"); exit(1); } pile[ip-1] /= pile[ip]; ip--; CO++; }
        else if (!strcmp(inst.ordre, "mod")) { if (pile[ip]==0) { fprintf(stderr,"Modulo par zero\n"); exit(1); } pile[ip-1] %= pile[ip]; ip--; CO++; }
        else if (!strcmp(inst.ordre, "puiss")) { 
            if (pile[ip-1] == 0 && pile[ip] == 0) { fprintf(stderr,"0^0 illegal\n"); exit(1); }
            pile[ip-1] = (int)pow(pile[ip-1], pile[ip]); 
            ip--; CO++; 
        }
        else if (!strcmp(inst.ordre, "valabs")) { pile[ip] = abs(pile[ip]); CO++; }
        else if (!strcmp(inst.ordre, "egal")) { pile[ip-1] = (pile[ip-1] == pile[ip]) ? 1 : 0; ip--; CO++; }
        else if (!strcmp(inst.ordre, "dif")) { pile[ip-1] = (pile[ip-1] != pile[ip]) ? 1 : 0; ip--; CO++; }
        else if (!strcmp(inst.ordre, "pps")) { pile[ip-1] = (pile[ip-1] < pile[ip]) ? 1 : 0; ip--; CO++; }
        else if (!strcmp(inst.ordre, "pgs")) { pile[ip-1] = (pile[ip-1] > pile[ip]) ? 1 : 0; ip--; CO++; }
        else if (!strcmp(inst.ordre, "pp-egal")) { pile[ip-1] = (pile[ip-1] <= pile[ip]) ? 1 : 0; ip--; CO++; }
        else if (!strcmp(inst.ordre, "pg-egal")) { pile[ip-1] = (pile[ip-1] >= pile[ip]) ? 1 : 0; ip--; CO++; }
        else if (!strcmp(inst.ordre, "et")) { pile[ip-1] = pile[ip-1] && pile[ip]; ip--; CO++; }
        else if (!strcmp(inst.ordre, "ou")) { pile[ip-1] = pile[ip-1] || pile[ip]; ip--; CO++; }
        else if (!strcmp(inst.ordre, "non")) { pile[ip] = !pile[ip]; CO++; }
        else if (!strcmp(inst.ordre, "bsf")) {
            if (pile[ip] == 0) {
                if (inst.arg > 0 && inst.arg < MAX_INSTRUCTIONS) {
                    CO = inst.arg;
                } else {
                    CO = MAX_INSTRUCTIONS;
                }
            } else {
                CO++;
            }
            ip--;
        }
        else if (!strcmp(inst.ordre, "bsv")) {
            if (pile[ip] != 0) {
                if (inst.arg > 0 && inst.arg < MAX_INSTRUCTIONS) {
                    CO = inst.arg;
                } else {
                    CO = MAX_INSTRUCTIONS;
                }
            } else {
                CO++;
            }
            ip--;
        }
        else if (!strcmp(inst.ordre, "bra")) { 
            if (inst.arg > 0 && inst.arg < MAX_INSTRUCTIONS) {
                CO = inst.arg;
            } else {
                CO = MAX_INSTRUCTIONS;
            }
        }
        else if (strcmp(inst.ordre, "") != 0) {
            fprintf(stderr, "Instruction inconnue: '%s'\n", inst.ordre); 
            exit(1); 
        } else {
            CO++;
        }
    }
    printf("\n[SIMULATEUR] Execution terminee.\n");
}

int main(int argc, char **argv) {
    if (argc < 2) { fprintf(stderr, "Usage: %s <fichier.atlas>\n", argv[0]); return 1; }
    TS_init(&TS);
    FILE *input = fopen(argv[1], "r");
    if (!input) { perror("Ouverture fichier source"); return 1; }
    yyin = input;
    char map_name[256]; strcpy(map_name, argv[1]);
    char *dot = strrchr(map_name, '.'); if (dot) *dot = '\0';
    strcat(map_name, ".map");
    FILE *output = fopen(map_name, "w");
    if (!output) { perror("Creation fichier .map"); fclose(input); return 1; }
    map_file = output;
    printf("[COMPILATEUR] Analyse de %s...\n", argv[1]);
    int result = yyparse();
    fclose(output); fclose(input);
    if (result == 0) {
        printf("[COMPILATEUR] Code MAP genere dans %s\n", map_name);
        charger_programme_map(map_name);
        executer_simulateur();
    } else {
        fprintf(stderr, "[COMPILATEUR] Erreur de compilation\n");
    }
    return result;
}
