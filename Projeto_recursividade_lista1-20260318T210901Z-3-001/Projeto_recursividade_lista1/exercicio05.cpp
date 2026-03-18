#include "exercicio05.h"

namespace ams{

QString Exercicio05::CalcularPiR(float soma, float denominador, int sinal) const
{
    if (4 / denominador >= 0.0001) {
        soma += (4 / denominador)*sinal;
        return CalcularPiR(soma,denominador + 2, -sinal);
    } else {
        return QString::number(soma);
    }
}

QString Exercicio05::CalcularPiI() const
{
    float soma = 0.0;
    float denominador = 1.0;
    int sinal = 1;
    while (4 / denominador >= 0.0001){
        soma += (4/  denominador)*sinal;
        denominador += 2;
        sinal *= -1;
    }
    return QString::number(soma);
}

QString Exercicio05::CalcularPiG() const
{
    return CalcularPiR(0,1,1);
}

Exercicio05::Exercicio05()
{
}

}
