#ifndef TRIE_H
#define TRIE_H

typedef struct no
{
    char c;
    int fim;
    struct no *esq;
    struct no *meio;
    struct no *dir;
} Trie;

Trie *inserir(Trie *raiz, const char *palavra);
Trie *remover(Trie *raiz, const char *palavra);
Trie *buscar(Trie *raiz, const char *palavra);
void imprimirAZ(Trie *raiz);
void libertar(Trie *raiz);

#endif