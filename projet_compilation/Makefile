CC = gcc
CFLAGS = -Wall -g
LDFLAGS = -lfl -lm

all: atlas

atlas: atlas.l atlas.y symtable.c codegen.c main.c
	flex atlas.l
	bison -d atlas.y
	$(CC) $(CFLAGS) -o atlas lex.yy.c atlas.tab.c symtable.c codegen.c main.c $(LDFLAGS)

clean:
	rm -f lex.yy.c atlas.tab.c atlas.tab.h atlas *.map

test: atlas
	./atlas test.atlas
