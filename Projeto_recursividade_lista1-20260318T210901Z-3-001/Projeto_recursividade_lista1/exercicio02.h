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
    QString mostrarNumerosI()const;
    QString mostrarNumerosG()const;
    Exercicio02();
    int getNumero() const;
    void setNumero(int newNumero);
};
}
#endif // EXERCICIO02_H
