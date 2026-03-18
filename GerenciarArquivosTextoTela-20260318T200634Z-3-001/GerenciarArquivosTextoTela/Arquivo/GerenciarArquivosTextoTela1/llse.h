#ifndef LLSE_H
#define LLSE_H
#include<no.h>
#include<piloto.h>
namespace ejm{
class ListaLSE
{
    //Atributos
private:
    No *inicio;
    int quantidadeElementos;
public:
    ListaLSE();
    int getQuantidadeElementos() const;
    bool estaVazia()const;
    // Metodos do Inicio
    void inserirInicio(Piloto dado);
    Piloto acessarInicio()const;
    void retirarInicio();
    QString toString()const;
};
}
#endif // LLSE_H
