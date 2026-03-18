#ifndef IARVOREBINARIA_H
#define IARVOREBINARIA_H
#include <QString>

namespace ams{
class IArvoreBinaria{
    virtual void inserir(int elemento) = 0;
    virtual QString imprimirPreE() = 0;
    virtual QString imprimirCenE()= 0;
    virtual QString imprimirPosE()= 0;
    virtual QString imprimirPreD()= 0;
    virtual QString imprimirCenD()= 0;
    virtual QString imprimirPosD()= 0;
    virtual void remover(int elemento) = 0;
};
}
#endif // IARVOREBINARIA_H
