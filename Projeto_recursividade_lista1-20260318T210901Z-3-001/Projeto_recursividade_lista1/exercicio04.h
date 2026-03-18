#ifndef EXERCICIO04_H
#define EXERCICIO04_H
#include <QString>

namespace ams{
class Exercicio04
{
private:
    int numero;
    QString mostrarNumerosR(int aux,int soma)const;
public:
    QString mostrarNumerosI()const;
    QString mostrarNumerosG()const;
    Exercicio04();
    int getNumero() const;
    void setNumero(int newNumero);
};
}
#endif // EXERCICIO04_H
