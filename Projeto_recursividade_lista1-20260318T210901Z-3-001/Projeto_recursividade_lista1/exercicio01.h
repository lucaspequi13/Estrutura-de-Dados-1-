#ifndef EXERCICIO01_H
#define EXERCICIO01_H
#include <QString>
namespace ams{
class Exercicio01
{
private:
    int numero;
    QString mostrarNumerosR(int aux, QString saida)const;
public:
    Exercicio01();
    int getNumero() const;
    void setNumero(int newNumero);
    QString mostrarNumerosI()const;
    QString mostrarNumerosG()const;
};
}
#endif // EXERCICIO01_H
