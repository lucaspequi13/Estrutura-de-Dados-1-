#ifndef ORDENAR_H
#define ORDENAR_H
#include <pilha.h>
#include <QString>
#include <random>
namespace ams{
class ordenar
{
private:
    int *array;
    int tamanho;
public:
    int acessarArray(int indice){return array[indice];};
    int getTamanho(){return tamanho;}
    int ordenarVetor();
    void gerarNumeros()const;
    ordenar(int tamanho);
    ~ordenar();
};
}
#endif // ORDENAR_H
