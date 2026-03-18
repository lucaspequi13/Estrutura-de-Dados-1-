#ifndef EXERCICIO03_H
#define EXERCICIO03_H
#include <QString>

namespace ams{
class Exercicio03
{
private:
    int numero;
    QString mostrarNumerosR(int aux, QString saida)const;
public:

    Exercicio03();
    int getNumero() const;
    void setNumero(int newNumero);
    QString mostrarNumerosI()const;
    QString mostrarNumerosG()const;
};
}
#endif // EXERCICIO03_H
