#include "mudarBase.h"


namespace ams{

mudarBase::mudarBase(): base(1), numero(0){
}

void mudarBase::setNumero(int numero){
    if (numero <= 0) throw QString("o número precisa ser um número inteiro.");
    for (char c : std::to_string(numero)){
        if (!isdigit(c)) throw QString("o valor precisa ser um número inteiro.");
    }
    this->numero = numero;
}

void mudarBase::setbase(int base){
    if (base != 2 && base != 8 && base !=16) throw QString("base não encontrada");
    this->base = base;
}

QString mudarBase::trocarBase(int base){
    QString numNovo = "";
    ams::Pilha baseNova(1000000);
    if (base == 2 || base == 8){
        while (numero > 0){
            baseNova.empilhar(QString::number(numero % base));
            numero /= base;
        }
        while(!baseNova.estaVazia()){
            numNovo += baseNova.desempilhar();
        }
    }
    if (base == 16){
        while (numero > 0){
            if (numero % base < 10){
                baseNova.empilhar(QString::number(numero % base));
                numero /= base;
            }
            else {
                baseNova.empilhar(QChar::fromLatin1(numero%base+55));
            numero /= base;
            }

        }
        while(!baseNova.estaVazia()){
            numNovo += baseNova.desempilhar();
        }
    }
    return numNovo;
}

}
