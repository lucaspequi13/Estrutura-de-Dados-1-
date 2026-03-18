#ifndef RECURSIVIDADE_H
#define RECURSIVIDADE_H
#include <QString>

namespace ams{
class recursividade
{
private:
    int numero;
    QString mostrarNumerosR(int aux, QString saida)const;
public:
    recursividade();
    int getNumero() const;
    void setNumero(int newNumero);
    QString mostrarNumerosI()const;
    QString mostrarNumerosG()const;
};
}
#endif // RECURSIVIDADE_H
