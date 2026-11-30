#include <fstream>
#include <iostream>
#include <string>
#include "pilha.h"

int main() {

    std::string nomeArquivo;

    printf("Digite o nome do arquivo (com sua extensao pfv): ");
    std::cin >> nomeArquivo;

    std::ifstream arquivo(nomeArquivo); 

    Pilha pilha1; //instancia pilha
    char desempilhado; //cria a variavel auxiliar para as comparações;
    bool balanceado = true; //cria a variavel booleana cujo guarda se está ou nao balanceado

    if (!arquivo.is_open()) { //se nao carregar o arquivo responde com erro e encerra o programa
        printf("Arquivo incorreto/inelegivel");
        return 1;
    }

    char c; //variavel que vai armazenar os delimitadores
    while (arquivo.get(c)) { //loop para percorrer todos os elementos do arquivo aberto
        if (c == '(' || c == '[' || c == '{') { //se for um delimitador ele vai empilhar (guardar) o elemento, caso contrário ele só percorre e nn guarda nada.
            pilha1.empilha(c);
        }
        else if (c == ')' || c == ']' || c == '}') { //se for delimitador de fechamento, ele vai começar a fazer a verificação:
            if (pilha1.isVazia()) { //se estiver vazia, logo o delimitador não tem nada pra fechar, portanto, ele já está errado!
                printf("Pilha vazia, DESBALANCEADO");
                balanceado = false;
                break;
            }
            desempilhado = pilha1.desempilha(); //se passar do teste anterior, ele vai desempilhar o ultimo elemento e comparar com o que veio
            if (desempilhado ==  '('  && c == ')' ) {
                continue;
            }
            else if (desempilhado ==  '['  && c == ']' ) {
                continue;
            }
            else if (desempilhado ==  '{'  && c == '}' ) {
                continue;
            }
        else { //caso venha um delimitador de fechamento mas ele não faça um par/casal com o outro delimitador que já tinha guardado na pilha, está errado
            printf("Delimitador incorreto: %c", c);
            balanceado = false;
            break;
        } 
        }
    }

    if (balanceado && pilha1.isVazia()) {  //verifica a variavel booleana e printa o resultado obtido na verificação.
        printf("[SUCESSO] O arquivo está com os delimitadores balanceados.");
    } else {
        printf("[ERRO] Delimitadores não balanceados");
    }


    return 0;
}