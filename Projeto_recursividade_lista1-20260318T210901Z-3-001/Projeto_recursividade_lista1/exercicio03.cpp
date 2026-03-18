#include "exercicio03.h"

namespace ams{
int Exercicio03::getNumero() const
{
    return numero;
}

void Exercicio03::setNumero(int newNumero)
{
    if (newNumero < 1) throw QString("Número precisa ser >= 1");
    numero = newNumero;
}

QString Exercicio03::mostrarNumerosI() const
{
    QString saida = "{ ";
    for (int aux = 1; aux <= numero; aux++){
        if (aux % 2 != 0){
            saida += QString::number(aux);
            saida += " ";
        }
    }
    saida += "}";
    return saida;
}

QString Exercicio03::mostrarNumerosG() const
{
    return mostrarNumerosR(1,"{ ");
}

QString Exercicio03::mostrarNumerosR(int aux, QString saida) const
{
    if(aux <= numero){
        if(aux % 2 != 0){
            saida += QString::number(aux);
            saida += " ";
        }
        return mostrarNumerosR(++aux,saida);
    }
    return saida + "}";
}

Exercicio03::Exercicio03():
    numero(0)
{

}
}
