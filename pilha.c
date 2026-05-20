#include "pilha.h"

void init(Pilha *p){
    p->topo = NULL;
}

void push(Pilha *p, Cliente c){
    No* novo_no = (No*)malloc(sizeof(No));
    if(novo_no == NULL){
        printf("Erro ao alocar memoria! \n");
        return;
    }
    novo_no->c = c;
    novo_no->prox = p->topo;
    p->topo = novo_no;
}

Cliente pop(Pilha *p){
    if(p->topo == NULL){
        printf("Pilha vazia! \n");
        // retorna um Cliente vazio
        Cliente vazio = {0};
        return vazio;
    }
    No* temp = p->topo;
    Cliente cliente = temp->c;
    p->topo = p->topo->prox;
    free(temp);

    return cliente; 
}

void mostrarHistorico()