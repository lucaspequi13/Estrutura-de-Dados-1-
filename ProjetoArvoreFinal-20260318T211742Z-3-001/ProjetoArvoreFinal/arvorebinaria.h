#ifndef ARVOREBINARIA_H
#define ARVOREBINARIA_H
#include<no.h>
#include<string>
#include<iostream>
#include<IArvoreBinaria.h>
#include<QString>
namespace aba{
class ArvoreBinaria : public IArvoreBinaria
{
    //atributos
private:
    No* raiz;
    QString Saida;
    //Metodos
private:
    void inserirRecursivo(No **raiz, QString elemento);
    void removerRecursivo(No **raiz, QString elemento);
    void emOrdem(No* raiz);
    QString retornar_Maior(No **raiz);
    QString getSaida() const;
    void setSaida(const QString &newSaida);
public:
    ArvoreBinaria();
    ~ArvoreBinaria();
    QString imprimir();
    void inserir(QString elemento){this->inserirRecursivo(&raiz, elemento);}
    void remover(QString elemento){this->removerRecursivo(&raiz, elemento);}



};
}
#endif // ARVOREBINARIA_H
