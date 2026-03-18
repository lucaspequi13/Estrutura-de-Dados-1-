#ifndef LLSE_H
#define LLSE_H
#include<no.h>
#include<piloto.h>
namespace ams{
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
    //inserir ordenado
    void inserirCrescente(Piloto dado);
    void inserirDecrescente(Piloto dado);
};
}
#endif // LLSE_H
