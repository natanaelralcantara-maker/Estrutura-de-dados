#include <stdio.h>
#include "pilha.h"
#include <stdlib.h>

int main(){
    Pilha P;
    int i, a, opcao, num;

    do
    {
            printf("===MENU===\n");
            printf("1- Inicializar uma pilha\n");
            printf("2- Empilhar Elementos\n");
            printf("3- Desempilhar Elementos\n");
            printf("4- Imprimir a Pilha\n");
            printf("5- Sair\n");
            printf("Digite a opcao\n");
            scanf("%d", &opcao);
        switch (opcao)
        {
        case 1:
            P = cria_pilha();
            break;
            
        case 2:
            printf("Quantos elementos deseja empilhar?\n");
            scanf("%d", &a);

            printf("Escreva os numeros:");
            for(i = 0; i < a; i++){
                scanf("%d", &num);
                push(P,num);
            }

        case 3:
            printf("quantos elementos você deseja desempilhar?");
            scanf("%d", &a);
            for(i = 0; i < num; i++){
            pop(P, &num);
            printf("elemento desempilhado: %d\n", num);
            }

        case 4:
            for(i = 0; i <100; i++){
                Le_topo(P, &a);
                printf("%d ", a);
            }
        default:
            break;
    }    
    } while (opcao != 5);
}