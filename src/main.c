#include <stdio.h>
#include<stdlib.h>

typedef struct no {
    int valor;
    struct no *prox;
} No;

typedef struct {
    No *topo;
    int tam; 
} Pilha;

void criarPilha(Pilha *p) {
    p->tam = 0;
    p->topo = NULL;
}

void Push(Pilha *p, int num) {
    No *novo=(No*)malloc(sizeof(No));
    
    if(novo) {
        novo->valor = num;
        novo->prox = p->topo;
        p->topo = novo;
        p->tam++;
    } else 
        printf("Erro ao alocar memoria!\n");
}

No* Pop(Pilha *p) {
    No *remover = NULL;

    if(p->topo != NULL) {
        remover = p->topo;
        p->topo = remover->prox;
        p->tam--;
    } else 
        printf("Erro ao alocar memoria!\n");
    return remover;
}

void ImprimirPilha(Pilha *p) {
    No *aux = p->topo;
    printf("\n----------- PILHA Tam: %d -----------", p->tam);
        while(aux) {
            printf("\t\n%d", aux->valor);
            aux = aux->prox;
        }
    printf("\n----------- FIM PILHA -----------\n");
}

int Fatorial(int num) {

    Pilha p;
    criarPilha(&p);
    No *remover=NULL;

    while(num>1) {
        Push(&p, num);
        num--;
    }

    ImprimirPilha(&p);

    while(p.topo) {
        remover = Pop(&p);
        num *= remover->valor;
        free(remover);
    }
    return num;
}

int main(int argc, char const *argv[]) {
    
    int valor;
    printf("Digite um valor (maior que 0) para calcular o fatorial: ");
    scanf("%d", &valor);
    while(valor<=0) {
        printf("Digite um valor maior que 0: ");
        scanf("%d", &valor);
    }
   
    printf("\tFatorial de %d: %d\n", valor, Fatorial(valor));


    return 0;
}
