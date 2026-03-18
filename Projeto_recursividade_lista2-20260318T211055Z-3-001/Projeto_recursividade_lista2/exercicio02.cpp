#include "exercicio02.h"

namespace ams {

int Exercicio02::getNumero() const
{
    return numero;
}

void Exercicio02::setNumero(int newNumero)
{
    if(newNumero < 1) throw QString("Número precisa ser >= 1");
    numero = newNumero;
}

QString Exercicio02::mostrarNumerosI() const
{
    QString saida = "{ ";
    for(int i = numero; i >= 0; i--){
        saida += QString::number(i);
        saida += " ";
    }
    return saida + "}";
}

QString Exercicio02::mostrarNumerosG() const
{
    return mostrarNumerosR(this->numero,"{ ");
}

QString Exercicio02::mostrarNumerosR(int aux, QString saida) const
{
    if(aux >= 0){
        saida += QString::number(aux);
        saida += " ";
        return mostrarNumerosR(--aux,saida);
    }
    return saida + "}";

}

Exercicio02::Exercicio02():
    numero(0)
{

}

}
