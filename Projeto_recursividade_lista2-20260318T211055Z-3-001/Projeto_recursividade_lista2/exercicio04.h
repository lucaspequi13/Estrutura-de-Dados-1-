#ifndef EXERCICIO04_H
#define EXERCICIO04_H
#include <QString>

namespace ams{

class Exercicio04
{
private:
    int numero;
    QString mostrarNumerosR(int aux, QString saida)const;
public:
    Exercicio04();
    int getNumero() const;
    void setNumero(int newNumero);
    QString mostrarNumerosG()const;
    QString mostrarNumerosI()const;
};

}
#endif // EXERCICIO04_H
