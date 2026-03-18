#include "exercicio04.h"
namespace ams{
int Exercicio04::getNumero() const
{
    return numero;
}

void Exercicio04::setNumero(int newNumero)
{
    if(newNumero < 1) throw QString("O número precisa ser >= 1");
    numero = newNumero;
}

QString Exercicio04::mostrarNumerosR(int aux,int soma) const
{
    if (aux <= numero){
        soma += aux;
        return mostrarNumerosR(++aux, soma);
    } else {
        return QString::number(soma);
    }
}

QString Exercicio04::mostrarNumerosI() const
{
    int soma = 0;
    for(int i = 1; i <= numero; i++){
        soma += i;
    }
    return QString::number(soma);
}

QString Exercicio04::mostrarNumerosG() const
{
    return mostrarNumerosR(1,0);
}

Exercicio04::Exercicio04():
    numero(0)
{

}
}
