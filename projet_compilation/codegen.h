#ifndef CODEGEN_H
#define CODEGEN_H

#include <stdio.h>

#define MAX_CODE 500
#define MAX_TEXT 50

typedef struct {
    int num;
    char ordre[30];
    int arg;
    char text[MAX_TEXT];
} Instruction;

extern Instruction code[MAX_CODE];
extern int code_idx;

void CG_init();
int CG_current();
void CG_patch(int pos, int target);
void CG_emit(const char *fmt, ...);
void CG_flush(FILE *f);

#define EMIT(...) CG_emit(__VA_ARGS__)

#endif
