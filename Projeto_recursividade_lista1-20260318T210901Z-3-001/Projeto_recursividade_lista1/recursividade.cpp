#include "recursividade.h"

namespace ams{

int recursividade::getNumero() const
{
    return numero;
}

void recursividade::setNumero(int newNumero)
{
    numero = newNumero;
}

QString recursividade::mostrarNumerosI() const
{
   QString saida = "{ ";
    int aux = 1;
    for(; aux < numero; aux++){
        saida += QString::number(aux);
        saida += ", ";
    }
    saida += QString::number(aux);
    saida += "}";
    return saida;
}

QString recursividade::mostrarNumerosG() const
{
    return mostrarNumerosR(1,"{ ");
}

QString recursividade::mostrarNumerosR(int aux, QString saida) const
{
    if(aux < numero){
        saida += QString::number(aux);
        saida += ", ";
        return mostrarNumerosR(++aux,saida);
    } else {
        saida += QString::number(aux);
        return saida + "}";
    }
}

recursividade::recursividade():
    numero(0)
{

}

}
