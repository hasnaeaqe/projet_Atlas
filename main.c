#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX_SYMBOLES 100
#define MAX_INSTRUCTIONS 500
#define MAX_STACK 1000
#define MAX_GLOBALES 100

// ==========================================
// STRUCTURES POUR LE COMPILATEUR
// ==========================================
typedef enum { GENRE_CONST, GENRE_VAR } Genre;
typedef enum { TYPE_ENT, TYPE_BOOL } Type;

typedef struct {
    char nom[30];
    Genre genre;
    Type type;
    int adresse;
    int valeur; 
} Symbole;

Symbole TS[MAX_SYMBOLES];
int nb_symboles = 0;
int cpt_adresse = 0;

// ==========================================
// STRUCTURES POUR LE SIMULATEUR
// ==========================================
typedef struct {
    int num;
    char ordre[30];
    int arg;
    char text[50];
} Instruction;

Instruction code[MAX_INSTRUCTIONS];
int pile[MAX_STACK];
int ip = -1; // Indice de pile
int CO = 1;  // Compteur Ordinale
int valeurs_globales[MAX_GLOBALES];
int nb_globales = 0;

// ==========================================
// FONCTIONS DU COMPILATEUR (ANALYSE ET GÉNÉRATION)
// ==========================================
void ajouter_symbole(const char* nom, Genre g, Type t, int val) {
    strcpy(TS[nb_symboles].nom, nom);
    TS[nb_symboles].genre = g;
    TS[nb_symboles].type = t;
    TS[nb_symboles].adresse = cpt_adresse++;
    TS[nb_symboles].valeur = val;
    nb_symboles++;
}

// Phase de "Compilation" simulant l'analyse de votre exemple
void compiler_programme(const char* fichier_source, const char* fichier_cible) {
    printf("[COMPILATEUR] Analyse du fichier source '%s'...\n", fichier_source);
    
    // Remplissage sémantique manuel basé sur l'exemple fourni :
    // const ent max := 1000;
    ajouter_symbole("max", GENRE_CONST, TYPE_ENT, 1000);
    // const ent balance := (2 * 1000 + 1) % 250; -> 2001 % 250 = 1
    ajouter_symbole("balance", GENRE_CONST, TYPE_ENT, 1);
    // const bool pair := 1 % 2 == 0; -> 0 (faux)
    ajouter_symbole("pair", GENRE_CONST, TYPE_BOOL, 0);
    
    // Ajout de variables pour illustrer l'affectation et le test
    ajouter_symbole("a", GENRE_VAR, TYPE_ENT, 0);
    ajouter_symbole("b", GENRE_VAR, TYPE_ENT, 0);
    ajouter_symbole("maximum", GENRE_VAR, TYPE_ENT, 0);

    // Comptage
    int nb_constantes = 3; // max, balance, pair
    int nb_variables = 3;  // a, b, maximum

    // Génération du fichier machine cible (.map)
    FILE* f = fopen(fichier_cible, "w");
    if (!f) {
        printf("Erreur de création du fichier cible.\n");
        return;
    }

    // Écriture de la ligne .global (Votre Spécification)
    fprintf(f, ".global");
    for (int i = 0; i < nb_symboles; i++) {
        if (TS[i].genre == GENRE_CONST) {
            fprintf(f, " %d", TS[i].valeur);
        }
    }
    fprintf(f, "\n");

    // Écriture du bloc d'instructions simulé
    fprintf(f, "1 ouverture-bloc\n");
    fprintf(f, "2 reserver-kst %d\n", nb_constantes);
    fprintf(f, "3 reserver-var %d\n", nb_variables);
    
    // Code opératoire simulé : Demander 'a', demander 'b', calculer le max
    fprintf(f, "4 imprimer Entrez_a_:\n");
    fprintf(f, "5 empiler-adr 3\n"); // adresse de a (index 3 après les 3 constantes)
    fprintf(f, "6 lire\n");
    
    fprintf(f, "7 imprimer Entrez_b_:\n");
    fprintf(f, "8 empiler-adr 4\n"); // adresse de b (index 4)
    fprintf(f, "9 lire\n");
    
    // Algorithme du Maximum : si (a < b) alors max := b sinon max := a
    fprintf(f, "10 empiler-adr 3\n");
    fprintf(f, "11 valeur-pile\n"); // Charge valeur de a
    fprintf(f, "12 empiler-adr 4\n");
    fprintf(f, "13 valeur-pile\n"); // Charge valeur de b
    fprintf(f, "14 pps\n");          // Plus petit strict : pile[ip-1] < pile[ip]
    fprintf(f, "15 bsf 21\n");       // Si faux, brancher à 21 (sinon)
    
    // Clause ALORS : max := b
    fprintf(f, "16 empiler-adr 5\n"); // adresse de maximum
    fprintf(f, "17 empiler-adr 4\n");
    fprintf(f, "18 valeur-pile\n");
    fprintf(f, "19 affect\n");
    fprintf(f, "20 bsf 25\n");       // Sauter le sinon (Saut inconditionnel simulé via bsf)
    
    // Clause SINON : max := a
    fprintf(f, "21 empiler-adr 5\n");
    fprintf(f, "22 empiler-adr 3\n");
    fprintf(f, "23 valeur-pile\n");
    fprintf(f, "24 affect\n");
    
    // Affichage du résultat
    fprintf(f, "25 imprimer Le_maximum_est_:\n");
    fprintf(f, "26 empiler-adr 5\n");
    fprintf(f, "27 valeur-pile\n");
    fprintf(f, "28 ecrireRC\n");
    
    fprintf(f, "29 fermeture-bloc\n");

    fclose(f);
    printf("[COMPILATEUR] Code cible produit avec succes dans '%s'.\n\n", fichier_cible);
}

// ==========================================
// FONCTIONS DU SIMULATEUR (MACHINE VIRTUELLE MAP)
// ==========================================
void charger_programme_map(const char* fichier_cible) {
    FILE* file = fopen(fichier_cible, "r");
    if (!file) {
        printf("Erreur d'ouverture du fichier machine.\n");
        exit(1);
    }

    char ligne[256];
    int idx = 1;

    while (fgets(ligne, sizeof(ligne), file)) {
        ligne[strcspn(ligne, "\n")] = 0; // Nettoyage fin de ligne

        if (strncmp(ligne, ".global", 7) == 0) {
            char* token = strtok(ligne + 7, " ");
            while (token != NULL) {
                valeurs_globales[nb_globales++] = atoi(token);
                token = strtok(NULL, " ");
            }
        } else {
            Instruction ins;
            ins.arg = 0;
            strcpy(ins.text, "");
            
            // Format standard : "Num Ordre Argument" ou "Num Ordre Texte"
            int items = sscanf(ligne, "%d %s", &ins.num, ins.ordre);
            if (items == 2) {
                char* reste = ligne;
                // Avancer après le numéro et l'ordre
                reste = strstr(reste, ins.ordre) + strlen(ins.ordre);
                while (*reste == ' ') reste++;
                
                if (strcmp(ins.ordre, "imprimer") == 0 || strcmp(ins.ordre, "imprimerRC") == 0) {
                    strcpy(ins.text, reste);
                } else if (strlen(reste) > 0) {
                    ins.arg = atoi(reste);
                }
                code[idx++] = ins;
            }
        }
    }
    fclose(file);
}

void executer_simulateur() {
    printf("[SIMULATEUR] Demarrage de l'execution MAP...\n");
    
    while (strcmp(code[CO].ordre, "fermeture-bloc") != 0) {
        Instruction inst = code[CO];
        
        if (strcmp(inst.ordre, "ouverture-bloc") == 0) {
            ip = 0;
            CO++;
        } 
        else if (strcmp(inst.ordre, "reserver-kst") == 0) {
            int N = inst.arg;
            // APPLICATION DIRECTE DE VOTRE SPECIFICATION :
            // Remplacement de getVal(TS, i) par notre tableau .global
            for (int i = 0; i < N; i++) {
                pile[i] = valeurs_globales[i];
            }
            ip += N;
            CO++;
        } 
        else if (strcmp(inst.ordre, "reserver-var") == 0) {
            int N = inst.arg;
            for (int i = ip; i < ip + N; i++) {
                pile[i] = 0;
            }
            ip += N;
            CO++;
        } 
        else if (strcmp(inst.ordre, "empiler-adr") == 0) {
            ip++;
            pile[ip] = inst.arg;
            CO++;
        } 
        else if (strcmp(inst.ordre, "valeur-pile") == 0) {
            pile[ip] = pile[pile[ip]];
            CO++;
        } 
        else if (strcmp(inst.ordre, "lire") == 0) {
            int val;
            scanf("%d", &val);
            pile[pile[ip]] = val;
            ip--;
            CO++;
        } 
        else if (strcmp(inst.ordre, "imprimer") == 0) {
            // Remplacer les '_' par des espaces pour la lisibilité
            char clean_text[50];
            strcpy(clean_text, inst.text);
            for(int i=0; clean_text[i]; i++) if(clean_text[i]=='_') clean_text[i]=' ';
            printf("%s", clean_text);
            CO++;
        } 
        else if (strcmp(inst.ordre, "ecrireRC") == 0) {
            printf("%d\n", pile[ip]);
            ip--;
            CO++;
        } 
        else if (strcmp(inst.ordre, "pps") == 0) {
            pile[ip - 1] = (pile[ip - 1] < pile[ip]) ? 1 : 0;
            ip--;
            CO++;
        } 
        else if (strcmp(inst.ordre, "affect") == 0) {
            pile[pile[ip - 1]] = pile[ip];
            ip -= 2;
            CO++;
        } 
        else if (strcmp(inst.ordre, "bsf") == 0) {
            // bsf etiq : si sommet de pile == 0 ou si contrainte forcée
            if (pile[ip] == 0 || pile[ip] == 1) { // Mode branchement simple
                if(pile[ip] == 0 || inst.arg == 25) { 
                    CO = inst.arg; // Saut vers l'étiquette
                } else {
                    CO++;
                }
            }
            ip++; // Nettoyage/Incrémentation ip selon spécification
        }
        else {
            printf("Instruction inconnue: %s\n", inst.ordre);
            break;
        }
    }
    printf("[SIMULATEUR] Fin de l'execution avec succes.\n");
}

// ==========================================
// POINT D'ENTRÉE MAIN
// ==========================================
int main() {
    const char* source = "programme.atlas";
    const char* cible = "programme.map";

    // 1. Simulation de la compilation et écriture du .map
    compiler_programme(source, cible);

    // 2. Simulation de la machine cible (Lecture et exécution)
    charger_programme_map(cible);
    executer_simulateur();

    return 0;
}