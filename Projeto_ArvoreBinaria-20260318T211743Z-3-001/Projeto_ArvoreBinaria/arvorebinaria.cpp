#include "ArvoreBinaria.h"

namespace ams{
ArvoreBinaria::ArvoreBinaria():
    raiz(0),
    saida("")
{
}

ArvoreBinaria::~ArvoreBinaria()
{
    if(raiz != 0){
        delete raiz;
    }
}


void ArvoreBinaria::inserirRecursivo(No **raiz, int elemento){
    if(*raiz == 0){
        *raiz = new No(elemento);
    }else
        if(elemento < (*raiz)->getDado())
            inserirRecursivo(&(*raiz)->esquerda, elemento);
        else
            if(elemento > (*raiz)->getDado() )
                inserirRecursivo(&(*raiz)->direita, elemento);
            else throw QString("Elemento já Existe");
}

void ArvoreBinaria::emOrdem_Pre_E(No* raiz){
    if(raiz != 0){
        saida += "▹ Elemento: " + QString::number(raiz->getDado()) + "\n";
        emOrdem_Pre_E(raiz->getEsquerda());
        emOrdem_Pre_E(raiz->getDireita());
    }
}
void ArvoreBinaria::emOrdem_Centro_E(No* raiz){
    if(raiz != 0){
        emOrdem_Centro_E(raiz->getEsquerda());
        saida += "▹ Elemento: " + QString::number(raiz->getDado()) + "\n";
        emOrdem_Centro_E(raiz->getDireita());
    }
}
void ArvoreBinaria::emOrdem_Pos_E(No* raiz){
    if(raiz != 0){
        emOrdem_Pos_E(raiz->getEsquerda());
        emOrdem_Pos_E(raiz->getDireita());
        saida += "▹ Elemento: " + QString::number(raiz->getDado()) + "\n";
    }
}
void ArvoreBinaria::emOrdem_Pre_D(No* raiz){
    if(raiz != 0){
        saida += "▹ Elemento: " + QString::number(raiz->getDado()) + "\n";
        emOrdem_Pre_D(raiz->getDireita());
        emOrdem_Pre_D(raiz->getEsquerda());
    }
}
void ArvoreBinaria::emOrdem_Centro_D(No* raiz){
    if(raiz != 0){
        emOrdem_Centro_D(raiz->getDireita());
        saida += "▹ Elemento: " + QString::number(raiz->getDado()) + "\n";
        emOrdem_Centro_D(raiz->getEsquerda());
    }
}
void ArvoreBinaria::emOrdem_Pos_D(No* raiz){
    if(raiz != 0){
        emOrdem_Pos_D(raiz->getDireita());
        emOrdem_Pos_D(raiz->getEsquerda());
        saida += "▹ Elemento: " + QString::number(raiz->getDado()) + "\n";
    }
}

int ArvoreBinaria::retornar_Maior(No **raiz){
    int valor;
    No *aux = 0;
    if((*raiz)->direita != 0) return (retornar_Maior(&(*raiz)->direita));
    else{
        aux = *raiz;
        valor = (*raiz)->getDado();
        *raiz = (*raiz)->esquerda;
        aux->esquerda = 0;
        aux->direita = 0;
        delete aux;
        return valor;
    }
}

void ArvoreBinaria::removerRecursivo(No **raiz, int elemento){
    No *aux = 0;
    if(*raiz != 0){
        if((*raiz)->getDado() == elemento){
            aux = *raiz;
            if((*raiz)->esquerda == 0){
                *raiz = (*raiz)->direita;
                aux->esquerda = 0;
                aux->direita = 0;
                delete aux;
            }else
                if((*raiz)->direita == 0){
                    *raiz = (*raiz)->esquerda;
                    aux->esquerda = 0;
                    aux->direita = 0;
                    delete aux;
                }else
                    {
                        (*raiz)->setDado(this->retornar_Maior(&(*raiz)->esquerda));
                    }
        }else
            {
                if((*raiz)->getDado() < elemento)
                    removerRecursivo(&(*raiz)->direita,elemento);
                else
                    if((*raiz)->getDado() > elemento)
                        removerRecursivo(&(*raiz)->esquerda,elemento);
        }

    }//ok
    else throw QString("Elemento não Existe");//ok
}

}
