class No {
public:
    int dado;
    No* prox;
};

class Pilha {
private:
    No* topo;
    int quantidade;

public:
    Pilha();
    ~Pilha();

    bool empilha(int valor);
    int desempilha();
    void imprime();
    int topoAtual();
    bool isVazia();
};

