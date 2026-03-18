#include "exercicio02.h"


namespace ams{


int Exercicio02::getNumero() const
{
    return numero;
}

void Exercicio02::setNumero(int newNumero)
{
    if(newNumero < 1) throw QString("Numero precisa ser >= 1");
    numero = newNumero;
}

QString Exercicio02::mostrarNumerosR(int aux, QString saida) const
{
    if(aux <= numero){
        if (aux % 2 == 0){
        saida += QString::number(aux);
        saida += " ";
        }
        return mostrarNumerosR(++aux,saida);
    } else {
        return saida + "}";
    }
}

QString Exercicio02::mostrarNumerosI() const
{
    QString saida = "{ ";
    for (int aux = 1; aux <= numero; aux++){
        if (aux % 2 == 0){
            saida += QString::number(aux);
            saida += " ";
        }
    }
    saida += "}";
    return saida;
}

QString Exercicio02::mostrarNumerosG() const
{
    return mostrarNumerosR(1, "{ ");
}

Exercicio02::Exercicio02():
    numero(0)
{

}
}
