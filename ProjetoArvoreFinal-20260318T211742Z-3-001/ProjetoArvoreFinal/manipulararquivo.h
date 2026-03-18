    #ifndef MANIPULARARQUIVO_H
    #define MANIPULARARQUIVO_H
    #include <QString>
    #include <fstream>
    #include <QStringList>
    #include <IArvoreBinaria.h>
    #include <arvorebinaria.h>
    #include <vector>
    #include <stdio.h>
    #include <iostream>
    #include <algorithm>
    #include <string>
    #include <cctype>
    #include <cstring>

namespace aba {
class ManipularArquivo
{
    //Atributos
private:
    QString nomeDoArquivoNoDisco;
    //Cria uma arvore
    IArvoreBinaria *Arvore;
public:
    std::string removerEspaco(std::string linha);
    std::string removerPontuacao(std::string linha);
    std::string trim(const std::string& str);
    std::string toLowerCase(const std::string& str);
    ManipularArquivo(QString nomeDoArquivo);
    void buscarDadosNoArquivo();
    IArvoreBinaria *getArvore() const;
};
}
#endif // MANIPULARARQUIVO_H
