#ifndef FILA_H
#define FILA_H
#include <string>

namespace ams {
class fila
{
private:
    int fim;
    int inicio;
    int tamanho;
    int *array;
    int quantidadeDeElementos;
public:
    fila(int tamanho);
    ~fila();
    bool estaVazia()const;
    bool estaCheia()const;
    void inserir(int elemento);
    int desinserir();
    int acessar();
};
}
#endif // FILA_H
