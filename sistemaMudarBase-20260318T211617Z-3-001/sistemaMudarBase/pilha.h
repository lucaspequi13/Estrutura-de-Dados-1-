#ifndef PILHA_H
#define PILHA_H
#include <QString>

namespace ams {
    class Pilha {
        private:
            int tamanho;
            int topo;
            QString *array;
        public:
            Pilha(int tamanho);
            ~Pilha();
            int getTamanho()const;
            void empilhar(QString elemento);
            QString desempilhar();
            bool estaCheia()const;
            bool estaVazia()const;
            QString acessar()const;
    };
}

#endif // PILHA_H
