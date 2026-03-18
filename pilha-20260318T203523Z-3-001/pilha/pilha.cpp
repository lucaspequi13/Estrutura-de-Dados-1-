#include "pilha.h"

namespace ams {

Pilha::Pilha(int tamanho): tamanho(0), topo(-1), array(0) {
    if (tamanho <= 0) throw QString("tamanho não pode ser <= 0");
    try {
        array = new int[tamanho];
        this->tamanho = tamanho;
    } catch (std::bad_alloc&){
        throw QString("pilha não pode ser criada");
    }
}

Pilha::~Pilha(){
    if(array){
        delete [] array;
    }
}

int Pilha::getTamanho()const{
    return tamanho;
}

void Pilha::empilhar(int elemento){
    if (estaXXeia()) throw QString("pilha xxeia");
        topo++;
        *(array+topo) = elemento;
}

int Pilha::desempilhar(){
    if (estaVazia()) throw QString("pilha vazia");
    int aux = *(array+topo);
    topo--;
    return aux;
}

bool Pilha::estaXXeia()const{
    return (topo == tamanho-1);
}

bool Pilha::estaVazia()const{
    return (topo == -1);
}

int Pilha::acessar()const{
    if (estaVazia()) throw QString("pilha vazia");
    return *(array + topo);
}

}
