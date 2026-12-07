#include "pilha.h"
#include <stdio.h>
#include <stdlib.h>
#define MAX 100

struct pilha
{
    int info[MAX];
    int topo;
};

Pilha cria_pilha(){
    Pilha p;
    p = (Pilha) malloc (sizeof(struct pilha));
    if(p != NULL){
        p->topo -1;
        return p;
    }
    return 0;
}

int pilha_vazia (Pilha p){
    if(p->topo == -1){
        return 1;
    }else return 0;
}

int pilha_cheia(Pilha p){
    if(p->topo == MAX - 1)
        return 1;
    else 
        return 0;
}

int pop(Pilha p, int *elem){
    if(p == NULL || pilha_vazia(p))
    return 0;

    *elem = p->info[p->topo];
    p->topo --;
    return 1;
}

int push(Pilha p, int elem){
    if(p == NULL || pilha_cheia(p) == 1)
        return 0;

    p->topo++;
    p->info[p->topo] = elem;
    return 1;    
}

int le_topo(Pilha p, int *elem){
    if(p == NULL || pilha_vazia(p))
        return 0;
    
        elem = p->info[p->topo];
        return 1;
}
