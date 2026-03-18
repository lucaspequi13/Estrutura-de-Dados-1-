#ifndef EXERCICIO02_H
#define EXERCICIO02_H
#include <QString>

namespace ams{

class Exercicio02
{
private:
    int numero;
    QString mostrarNumerosR(int aux, QString saida)const;
public:

    Exercicio02();
    int getNumero() const;
    void setNumero(int newNumero);
    QString mostrarNumerosI()const;
    QString mostrarNumerosG()const;
};

}
#endif // EXERCICIO02_H
