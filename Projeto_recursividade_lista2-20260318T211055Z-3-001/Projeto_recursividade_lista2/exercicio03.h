#ifndef EXERCICIO03_H
#define EXERCICIO03_H
#include <QString>

namespace ams{

class Exercicio03
{
private:
    int tamanho;
    int *vetor;
    QString mostrarNumerosR(int aux, int posicao)const;
public:
    void setElemento(int posicao, int elemento)const;
    Exercicio03(int tamanho);
    ~Exercicio03();
    int getTamanho() const;
    QString mostrarNumerosI()const;
    QString mostarNumerosG()const;
    QString mostrarVetor()const;
};

}

#endif // EXERCICIO03_H
