#include "ordenar.h"
namespace ams {

ordenar::ordenar(int tamanho): array(0), tamanho(0)
{
    if (tamanho <= 0) throw QString("O tamanho deve ser um número > 0");
    try {
        array = new int[tamanho];
        this->tamanho = tamanho;
        gerarNumeros();
    } catch (std::bad_alloc&) {
        throw QString("vetor não pôde ser criado");
    }
    ;

}

ordenar::~ordenar(){
    if(array) delete [] array;
}

int ordenar::ordenarVetor(){
    try{
        fila fila(tamanho);
        fila.inserir(*array);
        for(int i = 1; i<tamanho; i++){
            if(i==1){
                if((*(array+i))>=fila.acessar())
                    fila.inserir(*(array+i));
                if((*(array+i))<fila.acessar()){
                    fila.inserir(*(array+i));
                    int aux=fila.acessar();
                    fila.retirar();
                    fila.inserir(aux);
                }
            }
            if(i>1){
                int j=i;
                int k = 1;
                while(j>0){
                    if((*(array+i))<fila.acessar()&&k!=0){
                        fila.inserir(*(array+i));
                        k = 0;
                    }
                    int aux=fila.acessar();
                    fila.retirar();
                    fila.inserir(aux);
                    j--;
                    if(j==0&&k!=0)
                        fila.inserir(*(array+i));
                }
            }
        }
        for (int i = 0; i < tamanho; i++){
            *(array+i) = fila.retirar();
        }
        return *array;
    } catch(QString erro) {
        throw erro;
    }
}
void ordenar::gerarNumeros()const{
    srand(time(0));
        for (int i = 0; i < tamanho; i++){
            *(array + i) = rand() % 101;
        }
}

}
