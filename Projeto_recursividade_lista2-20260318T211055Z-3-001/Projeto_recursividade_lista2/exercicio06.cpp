#include "exercicio06.h"



namespace ams {
int exercicio06::getN1() const
{
    return n1;
}

void exercicio06::setN1(int newN1)
{
    n1 = newN1;
}

int exercicio06::getN2() const
{
    return n2;
}

void exercicio06::setN2(int newN2)
{
    n2 = newN2;
}
QString exercicio06::calcularR(int auxN1, int aux) const
{
    if(n1 == 0) return QString::number(n2);
    if(n2 == 0) return QString::number(n1);
    if(aux < n2){
        auxN1 += n1;
        return (calcularR(auxN1,++aux));
    }
    return QString::number(auxN1);
}

QString exercicio06::calcularI() const
{
    if(n1 == 0) return QString::number(n2);
    if(n2 == 0) return QString::number(n1);
    int auxN1 = n1;
    int aux = 1;
    while (aux < n2){
        auxN1 += n1;
        aux++;
    }
    return QString::number(auxN1);
}

QString exercicio06::calcularG() const
{
    return calcularR(n1,1);
}

exercicio06::exercicio06():
    n2(0),
    n1(0)
{

}


}
