#ifndef NO_H
#define NO_H
#include <QString>

namespace eds{
class No
{
private:
    No* proximo;
    No* anterior;
    int dado;
public:
    No();
    No(int dado);
    No *getProximo() const;
    void setProximo(No *newProximo);
    No *getAnterior() const;
    void setAnterior(No *newAnterior);
    int getDado() const;
    void setDado(int newDado);
    QString toString()const;
};
}
#endif // NO_H
