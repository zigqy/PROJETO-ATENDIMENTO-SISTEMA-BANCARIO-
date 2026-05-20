#include <stdio.h>
#include <stdlib.h>
#include "fila.h"

void initFila(Fila *f){
    f->inicio = NULL;
    f->fim = NULL;
    f->tamanho = 0;
}
