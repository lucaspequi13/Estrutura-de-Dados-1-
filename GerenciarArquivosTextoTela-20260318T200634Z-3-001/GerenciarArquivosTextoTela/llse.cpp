#include "llse.h"
namespace ams{
int ListaLSE::getQuantidadeElementos() const
{
    return quantidadeElementos;
}
ListaLSE::ListaLSE():
    inicio(0),
    quantidadeElementos(0)
{
}
bool ListaLSE::estaVazia()const{
    return (quantidadeElementos == 0);
}
void ListaLSE::inserirInicio(Piloto dado){
    try {
        No *novoNo = new No(dado);
        novoNo->setProximo(inicio);
        inicio = novoNo;
        quantidadeElementos++;
    } catch (std::bad_alloc &erro) {
        throw QString("O novo no nao pode ser criado");
    }

}
QString ListaLSE::toString()const{
    if(estaVazia()) throw QString("A Lista esta Vazia");
    QString saida = "Dados da Lista => ";
    ams::No *pAux = inicio;
    for(int pos = 0;pos < quantidadeElementos; pos++){
        saida += pAux->toString();
        pAux = pAux->getProximo();
    }
    return saida;
}

void ListaLSE::inserirCrescente(Piloto dado)
{
    try {
        No* novo = new No(dado);

        if (!inicio || dado.getCodigo() <= inicio->getDado().getCodigo()) {
            novo->setProximo(inicio);
            inicio = novo;
            quantidadeElementos++;
            return;
        }

        No* atual = inicio;
        No* anterior = 0;

        while (atual && dado.getCodigo() > atual->getDado().getCodigo()) {
            anterior = atual;
            atual = atual->getProximo();
        }

        anterior->setProximo(novo);
        novo->setProximo(atual);
        quantidadeElementos++;
    } catch (std::bad_alloc &erro) {
        throw QString("O novo nó não pôde ser criado.");
    }
}

void ListaLSE::inserirDecrescente(Piloto dado)
{

        try {
            No* novo = new No(dado);

                    if (!inicio || dado.getNome() > inicio->getDado().getNome()) {
                        novo->setProximo(inicio);
                        inicio = novo;
                        quantidadeElementos++;
                        return;
                    }

                    No* atual = inicio;
                    No* anterior = 0;

                    while (atual && dado.getNome() <= atual->getDado().getNome()) {
                        anterior = atual;
                        atual = atual->getProximo();
                    }

                    anterior->setProximo(novo);
                    novo->setProximo(atual);
                    quantidadeElementos++;
        } catch (std::bad_alloc &erro) {
            throw QString("O novo nó não pôde ser criado.");
        }

}
Piloto ListaLSE::acessarInicio()const{
    if(estaVazia()) throw QString("A Lista esta Vazia");
    return inicio->getDado();
}
void ListaLSE::retirarInicio(){
    if(estaVazia()) throw QString("A Lista esta Vazia");
    ams::No *pAux = inicio;
    inicio = inicio->getProximo();
    quantidadeElementos--;
    delete pAux;
}
}
