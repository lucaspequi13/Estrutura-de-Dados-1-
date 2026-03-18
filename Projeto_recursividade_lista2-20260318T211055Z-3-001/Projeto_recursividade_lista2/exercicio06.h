#ifndef EXERCICIO06_H
#define EXERCICIO06_H
#include <QString>

namespace ams{
class exercicio06
{
private:
    int n2;
    int n1;
    QString calcularR(int auxN1, int aux)const;
public:
    QString calcularI()const;
    QString calcularG()const;
    exercicio06();
    int getN2() const;
    void setN2(int newN2);
    int getN1() const;
    void setN1(int newN1);
};
}
#endif // EXERCICIO06_H
