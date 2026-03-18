#include "llde.h"

namespace eds{

LLDE::LLDE():
    inicio(0),fim(0), quantidadeElemento(0){
}

int LLDE::getQuantidadeElemento() const
{
    return quantidadeElemento;
}

bool LLDE::estaVazio()const{
    return (quantidadeElemento == 0);
}

void LLDE::inserirInicio(int elemento){
    try{
        No* novoNo = new No(elemento);
        if(estaVazio()){
            inicio = fim = novoNo;
            quantidadeElemento++;
            return;
        }
        novoNo->setProximo(inicio);
        inicio->setAnterior(novoNo);
        inicio = novoNo;
        quantidadeElemento++;
    } catch (std::bad_alloc){
        QString("Memória insuficiente");
    }
}
void LLDE::retirarInicio(){
    if(estaVazio()) throw QString("A lista está vazia");
        if(quantidadeElemento==1){
            delete inicio;
            quantidadeElemento = 0;
            inicio = fim = 0;
            return;
        }
        inicio = inicio->getProximo();
        delete inicio->getAnterior();
        inicio->setAnterior(0);
        quantidadeElemento--;
    }
QString LLDE::acessarInicio()const{
    if(estaVazio()) throw QString("A lista está vazia");
    return inicio->toString();
}

QString LLDE::toStringInicioFim() const {
        if (estaVazio()) throw QString("A lista está vazia.");
                QString saida = "Lista (início para fim): ";
                No *noAux = inicio;
        while (noAux != 0) {
            saida += noAux->toString();
            noAux = noAux->getProximo();
        }
        return saida;
}

QString LLDE::toStringFimInicio() const {
        if (estaVazio()) throw QString("A lista está vazia.");
                QString saida = "Lista (fim para início): ";
                No *noAux = fim;
        while (noAux != 0) {
            saida += noAux->toString();
            noAux = noAux->getAnterior();
        }
        return saida;
}

QString LLDE::acessarFim()const{
    if(estaVazio()) throw QString("A lista está vazia");
    return fim->toString();
}

void LLDE::inserirFim(int elemento){
    try {
        No* novoNo = new No(elemento);
        if(estaVazio()){
            inserirInicio(elemento);
            return;
        }
        novoNo->setAnterior(fim);
        fim->setProximo(novoNo);
        fim = novoNo;
        quantidadeElemento++;
    } catch (std::bad_alloc) {
        QString("Memória insuficiente");
    }
}

void LLDE::retirarFim(){
    if(estaVazio()) throw QString("A lista está vazia");
    if(quantidadeElemento == 1){
        delete fim;
        fim = inicio = 0;
        quantidadeElemento = 0;
        return;
    }
    fim = fim->getAnterior();
    delete fim->getProximo();
    fim->setProximo(0);
    quantidadeElemento--;
}

void LLDE::inserirPosicao(int posicao, int elemento){
    if(posicao<0 ||posicao>quantidadeElemento) throw QString("Posição inválida");
    if(posicao==0){
        inserirInicio(elemento);
        return;
    }
    if(posicao==quantidadeElemento){
        inserirFim(elemento);
        return;
    }
    try{
        No* novoNo = new No(elemento);
        No* pAux = inicio;
        for(int i=0;i<posicao;i++){
            pAux = pAux->getProximo();
        }
        novoNo->setAnterior(pAux->getAnterior());
        novoNo->setProximo(pAux);
        pAux->getAnterior()->setProximo(novoNo);
        pAux->setAnterior(novoNo);
        quantidadeElemento++;
    } catch (QString erro){
        QString ("Memória insuficiente");
    }
}

void LLDE::retirarPosicao(int posicao){
    if(posicao<0 ||posicao>=quantidadeElemento) throw QString("Posição inválida");
    if(estaVazio()) throw QString("A lista está vazia");
    if(posicao==0){
        retirarInicio();
        return;
    }
    if(posicao==quantidadeElemento-1){
        retirarFim();
        return;
    }
    No* pAux = inicio;
    for(int i=0;i<posicao;i++){
        pAux = pAux->getProximo();
    }
    pAux->getAnterior()->setProximo(pAux->getProximo());
    pAux->getProximo()->setAnterior(pAux->getAnterior());
    delete pAux;
    quantidadeElemento--;
}

QString LLDE::acessarPosicao(int posicao)const{
    if(posicao<0 ||posicao>quantidadeElemento) throw QString("Posição inválida");
    if(estaVazio()) throw QString("A lista está vazia");
    if(posicao==0) return inicio->toString();
    if(posicao==quantidadeElemento-1) return fim->toString();
    No* pAux = inicio;
    for(int i=0;i<posicao;i++){
        pAux = pAux->getProximo();
    }
    return pAux->toString();
}

void LLDE::inserirOrdenado(int elemento){
    if(estaVazio() || inicio->getDado() >= elemento){
        inserirInicio(elemento);
        return;
    }
    if(fim->getDado() <= elemento){
        inserirFim(elemento);
        return;
    }
    try{
        No* novoNo = new No(elemento);
        No* pAux = inicio;
        while (pAux != nullptr && elemento > pAux->getDado()) {
            pAux = pAux->getProximo();
        }

        // Inserir no final se o elemento for maior que todos na lista
        if (pAux == nullptr) {
            novoNo->setAnterior(fim);
            fim->setProximo(novoNo);
            fim = novoNo;
        } else {
            // Inserir no meio da lista
            novoNo->setAnterior(pAux->getAnterior());
            novoNo->setProximo(pAux);
            pAux->getAnterior()->setProximo(novoNo);
            pAux->setAnterior(novoNo);
        }
        quantidadeElemento++;
    } catch (QString erro){
        QString ("Memórisa insuficiente");
    }
}

}
