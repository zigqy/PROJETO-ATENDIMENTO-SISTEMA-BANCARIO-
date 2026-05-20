#ifndef PILHA_H
#define PILHA_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "cliente.h"


typedef struct 
{
    Cliente c;
    struct No* prox;
}No;
typedef struct Pilha
{
    No* topo;
}Pilha;




// coloca o prototipo das funcoes que eu vou colocar sobre as pilhas
    void init(Pilha *p);
    void push(Pilha *p, Cliente c);
    int pop(Pilha *p);
    int pilhaVazia(Pilha *p);
    void mostrarHistorico(Pilha *p);
#endif