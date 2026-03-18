#include "exercicio04.h"

namespace ams {

int Exercicio04::getNumero() const
{
    return numero;
}

void Exercicio04::setNumero(int newNumero)
{
    if(numero < 0) throw QString("Numero precisa ser >= 0");
    numero = newNumero;
}

QString Exercicio04::mostrarNumerosG() const
{
    return mostrarNumerosR(numero,"");
}

QString Exercicio04::mostrarNumerosI() const
{
    int aux = numero;
    QString saida = "";
    if(aux == 0) return "0";
    while (aux > 0) {
       saida = QString::number(aux % 2) + saida;
       aux /= 2;
    }
    return saida;
}

QString Exercicio04::mostrarNumerosR(int aux, QString saida) const
{
    if(numero == 0) return "0";
    if(aux > 0){
        saida = QString::number(aux % 2) + saida;
        aux /= 2;
        return mostrarNumerosR(aux,saida);
    }
    return saida;
}

Exercicio04::Exercicio04():
    numero(0)
{

}

}
