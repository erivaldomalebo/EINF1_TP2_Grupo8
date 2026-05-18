#include <stdio.h>
#include <stdlib.h>
#include "trie.h"

Trie *raiz = NULL;

void menu()
{
    int opcao;
    char palavra[100];

    printf("\nMenu:\n");
    printf("1. Inserir\n");
    printf("2. Remover\n");
    printf("3. Imprimir em Ordem Alfabetica\n");
    printf("4. Pesquisar\n");
    printf("5. Sair\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);

    switch (opcao)
    {
    case 1:
        printf("Palavra a inserir: ");
        scanf("%s", palavra);
        raiz = inserir(raiz, palavra);
        break;
    case 2:
        printf("Palavra a remover: ");
        scanf("%s", palavra);
        raiz = remover(raiz, palavra);
        break;
    case 3:
        imprimirAZ(raiz);
        break;
    case 4:
        printf("Palavra a pesquisar: ");
        scanf("%s", palavra);
        if (buscar(raiz, palavra))
            printf("Palavra encontrada.\n");
        else
            printf("Palavra nao encontrada.\n");
        break;
    case 5:
        libertar(raiz);
        exit(0);
    default:
        printf("Opcao invalida.\n");
    }
}

int main()
{
    printf("\n=== Trabalho Pratico: Arvores Digitais - TST ===\n");
    while (1)
        menu();
    return 0;
}