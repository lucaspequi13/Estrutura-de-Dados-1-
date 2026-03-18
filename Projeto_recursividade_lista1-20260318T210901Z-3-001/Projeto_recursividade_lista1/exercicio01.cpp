#include "exercicio01.h"

namespace ams{

int Exercicio01::getNumero() const
{
    return numero;
}

void Exercicio01::setNumero(int newNumero)
{
    if(newNumero < 1) throw QString("Numero precisa ser >= 1");
    numero = newNumero;
}

QString Exercicio01::mostrarNumerosI() const
{
   QString saida = "{ ";
    int aux = 1;
    for(; aux < numero; aux++){
        saida += QString::number(aux);
        saida += ", ";
    }
    saida += QString::number(aux);
    saida += " }";
    return saida;
}

QString Exercicio01::mostrarNumerosG() const
{
    return mostrarNumerosR(1,"{ ");
}

QString Exercicio01::mostrarNumerosR(int aux, QString saida) const
{
    if(aux < numero){
        saida += QString::number(aux);
        saida += ", ";
        return mostrarNumerosR(++aux,saida);
    } else {
        saida += QString::number(aux);
        return saida + " }";
    }
}

Exercicio01::Exercicio01():
    numero(0)
{

}

}

