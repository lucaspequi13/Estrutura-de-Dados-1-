#ifndef EXERCICIO05_H
#define EXERCICIO05_H
#include <QString>

namespace ams{

class Exercicio05
{
private:
    int x;
    int y;
    QString calcularR(int auxX, int aux)const;
public:
    QString calcularI()const;
    QString calcularG()const;
    Exercicio05();
    int getX() const;
    void setX(int newX);
    int getY() const;
    void setY(int newY);
};

}
#endif // EXERCICIO05_H
