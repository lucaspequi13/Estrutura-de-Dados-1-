#ifndef EXERCICIO06_H
#define EXERCICIO06_H
#include <QString>
#include <cmath>

namespace ams{
class Exercicio06
{
private:
    QString CalcularPiR(float soma, float denominador,int sinal,int cont)const;
public:
    QString CalcularPiI()const;
    QString CalcularPiG()const;
    Exercicio06();
};
}
#endif // EXERCICIO06_H
