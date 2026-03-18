#include "pilha.h"

namespace ams {

Pilha::Pilha(int tamanho): tamanho(0), topo(-1), array(0) {
    if (tamanho <= 0) throw QString("tamanho não pode ser <= 0");
    try {
        array = new QString[tamanho];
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

void Pilha::empilhar(QString elemento){
    if (estaCheia()) throw QString("pilha Cheia");
        topo++;
        *(array+topo) = elemento;
}

QString Pilha::desempilhar(){
    if (estaVazia()) throw QString("pilha vazia");
    QString aux = *(array+topo);
    topo--;
    return aux;
}

bool Pilha::estaCheia()const{
    return (topo == tamanho-1);
}

bool Pilha::estaVazia()const{
    return (topo == -1);
}

QString Pilha::acessar()const{
    if (estaVazia()) throw QString("pilha vazia");
    return *(array + topo);
}

}
