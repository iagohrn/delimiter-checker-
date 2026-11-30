#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

Pilha::Pilha() {
    topo = nullptr;
    quantidade = 0;
}

Pilha::~Pilha() {
    No* atual = topo;

    while (atual != nullptr) {
        No* proximo = atual->prox;
        delete atual;
        atual = proximo;
    }
}

bool Pilha::empilha(int valor) {
    No* novo = new No;

    novo->dado = valor;
    novo->prox = topo;
    topo = novo;

    quantidade++;

    return true;
}

int Pilha::desempilha() {
    if (quantidade == 0) {
        return -1;
    }

    int dado = topo->dado;
    No* endereco_antigo = topo;

    topo = endereco_antigo->prox;

    delete endereco_antigo;

    quantidade--;

    return dado;
}

void Pilha::imprime() {
    No* atual = topo;

    while (atual != nullptr) {
        printf("%d\n", atual->dado);
        atual = atual->prox;
    }
}

int Pilha::topoAtual() {
    if (topo == nullptr) {
        return -1;
    }

    return topo->dado;
}

bool Pilha::isVazia() {
    return topo == nullptr;
}
