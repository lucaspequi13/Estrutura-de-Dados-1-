#ifndef EXERCICIO01_H
#define EXERCICIO01_H
#include <QString>
#include <cmath>

namespace ams{
class Exercicio01
{
private:
    int numero;
    QString CalcularSomaR(int aux, int soma)const;
public:
    QString CalcularSomaI()const;
    QString CalcularSomaG()const;
    Exercicio01();
    int getNumero() const;
    void setNumero(int newNumero);
};
}
#endif // EXERCICIO01_H
