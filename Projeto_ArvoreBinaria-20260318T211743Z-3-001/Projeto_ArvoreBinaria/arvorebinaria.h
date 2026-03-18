#ifndef ARVOREBINARIA_H
#define ARVOREBINARIA_H
#include<No.h>
#include<QString>
#include<iostream>
#include<iarvorebinaria.h>
namespace ams{
class ArvoreBinaria : public IArvoreBinaria
{
    //atributos
private:
    No* raiz;
    QString saida;


    //Metodos
private:

    void inserirRecursivo(No **raiz, int elemento);
    void removerRecursivo(No **raiz, int elemento);
    void emOrdem_Pre_E(No* raiz);
    void emOrdem_Centro_E(No* raiz);
    void emOrdem_Pos_E(No* raiz);
    void emOrdem_Pre_D(No* raiz);
    void emOrdem_Centro_D(No* raiz);
    void emOrdem_Pos_D(No* raiz);
    int retornar_Maior(No **raiz);
public:
    ArvoreBinaria();
    ~ArvoreBinaria();
    void inserir(int elemento){this->inserirRecursivo(&raiz,elemento);}
    void remover(int elemento){this->removerRecursivo(&raiz, elemento);}
    QString imprimirPreE(){saida = ""; emOrdem_Pre_E(raiz); return saida;}
    QString imprimirCenE(){saida = ""; emOrdem_Centro_E(raiz); return saida;}
    QString imprimirPosE(){saida = ""; emOrdem_Pos_E(raiz); return saida;}
    QString imprimirPreD(){saida = ""; emOrdem_Pre_D(raiz); return saida;}
    QString imprimirCenD(){saida = ""; emOrdem_Centro_D(raiz); return saida;}
    QString imprimirPosD(){saida = ""; emOrdem_Pos_D(raiz); return saida;}
    No* getRaiz()const{return raiz;}

};
}
#endif // ARVOREBINARIA_H
