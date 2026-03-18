#include "exercicio05.h"



namespace ams {
int Exercicio05::getY() const
{
    return y;
}

void Exercicio05::setY(int newY)
{
    y = newY;
}

int Exercicio05::getX() const
{
    return x;
}

void Exercicio05::setX(int newX)
{
    x = newX;
}
QString Exercicio05::calcularR(int auxX,int aux) const
{
    if(x==0 && y==0) return "1";
    if(x == 0) return "0";
    if(y==0) return "1";
    if(aux < y){
        auxX *= x;
        return (calcularR(auxX,++aux));
    }
    return QString::number(auxX);
}

QString Exercicio05::calcularI() const
{
    if(x==0 && y==0) return "1";
    if(x == 0) return "0";
    if(y==0) return "1";
    int auxX = x;
    int aux = 1;
    while (aux < y){
        auxX *= x;
        aux++;
    }
    return QString::number(auxX);
}

QString Exercicio05::calcularG() const
{
    return calcularR(x,1);
}

Exercicio05::Exercicio05():
    x(1),
    y(1)
{

}


}
