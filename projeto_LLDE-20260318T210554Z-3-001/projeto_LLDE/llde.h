#ifndef LLDE_H
#define LLDE_H
#include <QString>
#include <no.h>

namespace eds{
class LLDE
{
private:
    No* inicio;
    No* fim;
    int quantidadeElemento;
public:
    LLDE();
    int getQuantidadeElemento() const;
    bool estaVazio()const;

    void inserirInicio(int elemento);
    void retirarInicio();
    QString acessarInicio()const;

    void inserirFim(int elemento);
    void retirarFim();
    QString acessarFim()const;

    void inserirPosicao(int posicao, int elemento);
    void retirarPosicao(int posicao);
    QString acessarPosicao(int posicao)const;

    void inserirOrdenado(int elemento);

    QString toStringInicioFim()const;
    QString toStringFimInicio()const;
};
}
#endif // LLDE_H
