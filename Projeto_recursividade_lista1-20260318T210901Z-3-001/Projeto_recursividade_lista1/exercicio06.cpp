#include "exercicio06.h"

namespace ams{

QString Exercicio06::CalcularPiR(float soma, float denominador, int sinal, int cont) const
{
    if (cont <= 51) {
        soma += (1.0/pow(denominador,3))*sinal;
        return CalcularPiR(soma,denominador + 2, -sinal, ++cont);
    } else {
        return QString::number(cbrt(soma*32));
    }
}

QString Exercicio06::CalcularPiI() const
{
    int cont = 1;
    float soma = 0;
    float denominador = 1;
    int sinal = 1;
    while(cont <= 51){
        soma += (1.0/pow(denominador,3.0))*sinal;
        denominador += 2;
        sinal *= -1;
        cont++;
    }
    return QString::number(cbrt(soma*32));
}

QString Exercicio06::CalcularPiG() const
{
    return CalcularPiR(0,1,1,1);
}

Exercicio06::Exercicio06()
{

}
}
