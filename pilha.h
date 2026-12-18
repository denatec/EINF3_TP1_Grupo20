#ifndef PILHA_H
#define PILHA_H

#include <stdio.h>
#include <stdlib.h>

typedef struct s_pilha Pilha;

Pilha *inicializar(void);
int push(Pilha *p, int valor);
int pop(Pilha *p, int *valor);
int pop_n(Pilha *p, int n);
void imprimir(const Pilha *p);
int minimo(const Pilha *p, int *valor);
int maximo(const Pilha *p, int *valor);
void destruir(Pilha *p);

#endif
