#ifndef MUDARBASE_H
#define MUDARBASE_H
#include <QString>
#include <pilha.h>

namespace ams {
    class mudarBase {
        private:
            int base;
            int numero;
        public:
            void setNumero(int numero);
            int getNumero()const{return numero;}
            void setbase(int base);
            int getBase()const{return base;}
            QString trocarBase(int base);
            mudarBase();
    };
}
#endif // MUDARBASE_H
