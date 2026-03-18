#include "exercicio03.h"

namespace ams {

int Exercicio03::getTamanho() const
{
    return tamanho;
}

QString Exercicio03::mostrarNumerosI() const
{
    int aux = *vetor;
    for(int i = 0; i < tamanho; i++){
        if(*(vetor+i) < aux){
            aux = *(vetor+i);
        }
    }
    return QString::number(aux);
}

QString Exercicio03::mostarNumerosG() const
{
    return mostrarNumerosR(*vetor,0);
}

QString Exercicio03::mostrarVetor() const
{
    QString saida = "{ ";
    for(int i = 0; i < tamanho; i++){
        saida += QString::number(*(vetor+i));
        saida += " ";
    }
    return saida + "}";
}


QString Exercicio03::mostrarNumerosR(int aux, int posicao) const
{
    if(posicao < tamanho){
        if(*(vetor+posicao) < aux){
            aux = *(vetor+posicao);
        }
        return mostrarNumerosR(aux,++posicao);
    }
    return QString::number(aux);

}

void Exercicio03::setElemento(int posicao, int elemento) const
{
    if (posicao >= this->tamanho || posicao < 0) throw std::string("Posição inválida.");
    *(vetor+posicao) = elemento;
}

Exercicio03::Exercicio03(int tamanho):
    tamanho(0)
{
    try {
    if(tamanho < 1) throw QString("O tamanho precisa ser >= 1");
    this->tamanho = tamanho;
    vetor = new int[tamanho];
    } catch (std::bad_alloc &erro) {
        throw QString("memoria insuficiente");
    }
}

Exercicio03::~Exercicio03()
{
    delete vetor;
}

}
