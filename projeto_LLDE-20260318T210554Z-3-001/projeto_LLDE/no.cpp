#include "no.h"
namespace eds{

No::No():
    proximo(0),anterior(0),dado(0){
}

No::No(int dado):
    proximo(0),anterior(0),dado(dado){
}

No *No::getProximo() const
{
    return proximo;
}

void No::setProximo(No *newProximo)
{
    proximo = newProximo;
}

No *No::getAnterior() const
{
    return anterior;
}

void No::setAnterior(No *newAnterior)
{
    anterior = newAnterior;
}

int No::getDado() const
{
    return dado;
}

void No::setDado(int newDado)
{
    dado = newDado;
}

QString No::toString()const{
    return "| " + QString::number(dado) + " |-> ";
}

}
