#include "exercicio01.h"

namespace ams{
int Exercicio01::getNumero() const
{
    return numero;
}

void Exercicio01::setNumero(int newNumero)
{
    if(newNumero < 1) throw QString("Número precisa ser >= 1");
    numero = newNumero;
}

QString Exercicio01::CalcularSomaR(int aux, int soma) const
{
    if(aux <= numero){
        soma += pow(aux,3);
        return CalcularSomaR(++aux,soma);
    }
    return QString::number(soma);
}

QString Exercicio01::CalcularSomaI() const
{
    long long int soma = 0;
    for(int i = 1; i <= numero; i++){
        soma += pow(i,3);
    }
    return QString::number(soma);
}

QString Exercicio01::CalcularSomaG() const
{
    return CalcularSomaR(1,0);
}

Exercicio01::Exercicio01():
    numero(0)
{

}
}
