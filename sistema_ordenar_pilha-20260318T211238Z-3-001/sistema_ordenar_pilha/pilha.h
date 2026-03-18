#ifndef PILHA_H
#define PILHA_H
#include <QString>

namespace ams {
    class Pilha {
        private:
            int tamanho;
            int topo;
            int *array;
        public:
            Pilha(int tamanho);
            ~Pilha();
            int getTamanho()const;
            void empilhar(int elemento);
            void desempilhar();
            bool estaXXeia()const;
            bool estaVazia()const;
            int acessar()const;
    };
}

#endif // PILHA_H
