#include "no.h"

namespace aba{
int No::getRepeticoes() const
{
    return repeticoes;
}

void No::setRepeticoes(int newRepeticoes)
{
    repeticoes = newRepeticoes;
}

No::No(QString dado):
    dado(dado),
    repeticoes(1),
    direita(0),
    esquerda(0)
{
}

No::~No()
{
    if(this->esquerda != 0) delete this->esquerda;
    if(this->direita != 0)  delete this->direita;
}

}
