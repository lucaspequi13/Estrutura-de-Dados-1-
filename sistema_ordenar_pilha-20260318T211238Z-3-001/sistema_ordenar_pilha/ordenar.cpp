#include "ordenar.h"
namespace ams {

ordenar::ordenar(int tamanho): array(0), tamanho(0)
{
    if (tamanho <= 0) throw QString("O tamanho deve ser um número > 0");
    try {
        array = new int[tamanho];
        this->tamanho = tamanho;
        gerarNumeros();
    } catch (std::bad_alloc&) {
        throw QString("vetor não pôde ser criado");
    }
    ;

}

ordenar::~ordenar(){
    if(array) delete [] array;
}

int ordenar::ordenarVetor(){
    Pilha pilha(tamanho);
    Pilha pilhaAux(tamanho);
    for (int i = 0; i < tamanho; ++i) {
        pilha.empilhar(*(array + i));
    }
    while (!pilha.estaVazia()) {
        int valorAtual = pilha.acessar();
        pilha.desempilhar();

        while (!pilhaAux.estaVazia() && pilhaAux.acessar() > valorAtual) {
            pilha.empilhar(pilhaAux.acessar());
            pilhaAux.desempilhar();
        }

        pilhaAux.empilhar(valorAtual);
    }
    while (!pilhaAux.estaVazia()) {
        pilha.empilhar(pilhaAux.acessar());
        pilhaAux.desempilhar();
    }
    for (int i = 0; i < tamanho; i++){
        *(array + i) = pilha.acessar();
        pilha.desempilhar();
    }
    return *array;
}
void ordenar::gerarNumeros()const{
    srand(time(0));
        for (int i = 0; i < tamanho; i++){
            *(array + i) = rand() % 101;
        }
}

}
