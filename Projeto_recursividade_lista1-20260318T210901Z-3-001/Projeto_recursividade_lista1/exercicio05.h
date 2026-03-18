#ifndef EXERCICIO05_H
#define EXERCICIO05_H
#include <QString>
#include <cmath>

namespace ams{
class Exercicio05
{
private:
    QString CalcularPiR(float soma, float denominador, int sinal)const;
public:
    QString CalcularPiI()const;
    QString CalcularPiG()const;
    Exercicio05();
};
}
#endif // EXERCICIO05_H
