#include "trie.h"
#include <stdio.h>
#include <stdlib.h>

Trie *inserir(Trie *raiz, const char *palavra)
{
    if (!raiz)
    {
        raiz = (Trie *)malloc(sizeof(Trie));
        raiz->c = *palavra;
        raiz->fim = 0;
        raiz->esq = raiz->meio = raiz->dir = NULL;
    }

    if (*palavra < raiz->c)
        raiz->esq = inserir(raiz->esq, palavra);
    else if (*palavra > raiz->c)
        raiz->dir = inserir(raiz->dir, palavra);
    else
    {
        if (*(palavra + 1) == '\0')
            raiz->fim = 1;
        else
            raiz->meio = inserir(raiz->meio, palavra + 1);
    }

    return raiz;
}

Trie *remover(Trie *raiz, const char *palavra)
{
    if (!raiz)
        return NULL;

    if (*palavra < raiz->c)
        raiz->esq = remover(raiz->esq, palavra);
    else if (*palavra > raiz->c)
        raiz->dir = remover(raiz->dir, palavra);
    else
    {
        if (*(palavra + 1) == '\0')
            raiz->fim = 0;
        else
            raiz->meio = remover(raiz->meio, palavra + 1);

        if (!raiz->esq && !raiz->meio && !raiz->dir && !raiz->fim)
        {
            free(raiz);
            return NULL;
        }
    }

    return raiz;
}

Trie *buscar(Trie *raiz, const char *palavra)
{
    if (!raiz)
        return NULL;

    if (*palavra < raiz->c)
        return buscar(raiz->esq, palavra);
    else if (*palavra > raiz->c)
        return buscar(raiz->dir, palavra);
    else
    {
        if (*(palavra + 1) == '\0')
            return raiz->fim ? raiz : NULL;
        return buscar(raiz->meio, palavra + 1);
    }
}

void imprimirAZ(Trie *raiz)
{
    static char buf[256];
    static int d = 0;

    if (!raiz)
        return;

    imprimirAZ(raiz->esq);

    buf[d] = raiz->c;
    if (raiz->fim)
    {
        buf[d + 1] = '\0';
        printf("%s\n", buf);
    }

    d++;
    imprimirAZ(raiz->meio);
    d--;

    imprimirAZ(raiz->dir);
}

void libertar(Trie *raiz)
{
    if (!raiz)
        return;
    libertar(raiz->esq);
    libertar(raiz->meio);
    libertar(raiz->dir);
    free(raiz);
}