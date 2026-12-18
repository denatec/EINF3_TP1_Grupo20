#include "pilha.h"

typedef struct s_no
{
    int valor;
    int minimo;
    int maximo;
    struct s_no *prox;
} No;

struct s_pilha
{
    No *topo;
};

// Inicializar a pilha
Pilha *inicializar(void)
{
    Pilha *p = malloc(sizeof(Pilha));

    if (p == NULL)
        return NULL;

    p->topo = NULL;

    return p;
}

// Inserir um elemento no topo
int push(Pilha *p, int valor)
{
    No *novo;

    if (p == NULL)
        return 0;

    novo = malloc(sizeof(No));

    if (novo == NULL)
        return 0;

    novo->valor = valor;

    if (p->topo == NULL)
    {
        novo->minimo = valor;
        novo->maximo = valor;
    }
    else
    {
        novo->minimo = (valor < p->topo->minimo)
                       ? valor : p->topo->minimo;

        novo->maximo = (valor > p->topo->maximo)
                       ? valor : p->topo->maximo;
    }

    novo->prox = p->topo;
    p->topo = novo;

    return 1;
}

// Remover um elemento do topo
int pop(Pilha *p, int *valor)
{
    No *aux;

    if (p == NULL || p->topo == NULL || valor == NULL)
        return 0;

    aux = p->topo;

    *valor = aux->valor;

    p->topo = aux->prox;

    free(aux);

    return 1;
}

// Remover n elementos do topo
int pop_n(Pilha *p, int n)
{
    int removidos = 0;
    int valor;

    if (p == NULL || n <= 0)
        return 0;

    while (removidos < n && pop(p, &valor))
    {
        removidos++;
    }

    return removidos;
}

// Imprimir sem destruir a pilha
void imprimir(const Pilha *p)
{
    No *atual;

    if (p == NULL)
        return;

    if (p->topo == NULL)
    {
        printf("Pilha vazia!\n");
        return;
    }

    atual = p->topo;

    printf("Topo -> ");

    while (atual != NULL)
    {
        printf("%d -> ", atual->valor);
        atual = atual->prox;
    }

    printf("NULL\n");
}

// Consultar o minimo em O(1) 
int minimo(const Pilha *p, int *valor)
{
    if (p == NULL || p->topo == NULL || valor == NULL)
        return 0;

    *valor = p->topo->minimo;

    return 1;
}

// Consultar o maximo em O(1)
int maximo(const Pilha *p, int *valor)
{
    if (p == NULL || p->topo == NULL || valor == NULL)
        return 0;

    *valor = p->topo->maximo;

    return 1;
}

// Destruir a pilha
void destruir(Pilha *p)
{
    No *aux;

    if (p == NULL)
        return;

    while (p->topo != NULL)
    {
        aux = p->topo;
        p->topo = aux->prox;
        free(aux);
    }

    free(p);
}
