#include "llse.h"
namespace ejm{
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
    ejm::No *pAux = inicio;
    for(int pos = 0;pos < quantidadeElementos; pos++){
        saida += pAux->toString();
        pAux = pAux->getProximo();
    }
    return saida;
}
Piloto ListaLSE::acessarInicio()const{
    if(estaVazia()) throw QString("A Lista esta Vazia");
    return inicio->getDado();
}
void ListaLSE::retirarInicio(){
    if(estaVazia()) throw QString("A Lista esta Vazia");
    ejm::No *pAux = inicio;
    inicio = inicio->getProximo();
    quantidadeElementos--;
    delete pAux;
}
}
