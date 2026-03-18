#include "fila.h"
namespace ams{
fila::fila(int tamanho):
    fim(-1),
    inicio(-1),
    tamanho(0),
    array(0),
    quantidadeDeElementos(0)
{
    if (tamanho <= 0) throw std::string("O tamanho da fila precisa ser um número <= 0");
    try {
        array = new int[tamanho];
        this->tamanho = tamanho;
    } catch (std::bad_alloc&) {
        throw std::string("Fila não pôde ser criada");
    }
}

fila::~fila(){
    if (array) delete [] array;
}

bool fila::estaVazia()const{
    return (quantidadeDeElementos == 0);
}

bool fila::estaCheia()const{
    return (quantidadeDeElementos == tamanho);
}

void fila::inserir(int elemento){
    if (estaCheia()) throw std::string("Fila cheia");
    if (estaVazia()) inicio = 0;
    fim++;
    if (fim == tamanho) fim = 0;
    *(array+fim) = elemento;
    quantidadeDeElementos++;
}

int fila::desinserir(){
    if (estaVazia()){
        inicio = fim = -1;
        throw std::string("Fila vazia");
    }
    int aux = *(array+inicio);
    inicio++;
    if (inicio == tamanho) inicio = 0;
    quantidadeDeElementos--;
    return aux;
}

int fila::acessar(){
    if (estaVazia()) throw std::string("Fila vazia");
    return *(array+inicio);
}

}






