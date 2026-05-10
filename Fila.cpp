#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 10
#define NULO -11111

typedef struct {
    int inicio;
    int fim;
    int vetor[MAX];
} Fila;

void start(Fila *fila);
int isfull(Fila fila);
int isempty(Fila fila);
void insert(Fila *fila, int dado);
int remover(Fila *fila);


void insert(Fila *fila, int dado){
    if(isfull(*fila))
        return;

    fila->vetor[ fila->fim ] = dado;
    if(fila->fim == MAX-1){
        fila->fim= 0;
    }else{
        fila->fim++;
    }

}

int remover(Fila * fila){
    if(!isempty(*fila) ){
        int valor = fila->vetor[fila->inicio];

        if(fila->inicio == MAX-1){
            fila->inicio = 0;
        }else{
           fila->inicio++; 
        }
        return valor;
    }else{
        return NULO;
    }
}

int isfull(Fila fila){
    if( (fila.inicio == 0 && fila.fim == MAX-1) || (fila.fim == fila.inicio-1 ))
        return 1;
     
    return 0;
}


int isempty(Fila fila){
    if( fila.inicio == fila.fim)
        return 1;
   return 0;
}

void start(Fila * fila){
    fila->inicio = 0;
    fila->fim = 0;
}

int main() {
    Fila f;
    start(&f);

    insert(&f, 10);
    insert(&f, 20);
    insert(&f, 30);

    printf("Removido: %d\n", remover(&f));
    printf("Removido: %d\n", remover(&f));
    printf("Removido: %d\n", remover(&f));
    printf("Removido: %d\n", remover(&f));

    return 0;
}