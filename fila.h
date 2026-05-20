#ifndef FILA_H
#define FILA_H
#include "cliente.h"

typedef struct No
{
    Cliente c;
    struct No* prox;
}No;

typedef struct Fila
{
    No* inicio;
    No* fim;
    int tamanho;
}Fila;


// prototipos das funcoes da fila
void init(Fila *f);
void enfileirar(Fila *f, Cliente c);
Cliente desenfileirar(Fila *f);
int filaVazia(Fila *f);
void mostrarFila(Fila *f);

#endif