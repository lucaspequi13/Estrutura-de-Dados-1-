#include "manipulararquivo.h"
namespace ejm {
const std::vector<ejm::Piloto> &ManipularArquivo::getColecaoDePilotosF1() const
{
    return colecaoDePilotosF1;
}
ManipularArquivo::ManipularArquivo(QString nomeDoArquivo):
    nomeDoArquivoNoDisco(nomeDoArquivo),
    colecaoDePilotosF1()
{
}
void ManipularArquivo::buscarDadosNoArquivo(){
    try {
        // criando um arquivo de entrada
        std::ifstream arquivo;
        // abrindo um arquivo de entrada
        arquivo.open(nomeDoArquivoNoDisco.toStdString().c_str());
        // verificando erro de abertura do arquivo de entrada
        if(!arquivo.is_open()) throw QString("ERRO Arquivo nao pode ser aberto");
        // Lendo dados do arquivo texto
        std::string linha;
        // lendo do arquivo
        getline(arquivo,linha);
        // Teste de fim do arquivo
        while(!arquivo.eof()){
            QString texto = QString::fromStdString(linha);
            QStringList strList = texto.split(';');
            int codigo = strList[0].toInt();
            QString nome = strList[1];
            QString pais = strList[2];
            int idade = strList[3].toInt();
            QString equipe = strList[4];
            QString motor = strList[5];
            Piloto p(codigo, nome, pais, idade, equipe, motor);
            //Incluindo valores na vector
            colecaoDePilotosF1.push_back(p);
            //lendo do arquivo
            getline(arquivo,linha);
        }
        // fechado o arquivo de entrada
        arquivo.close();
    } catch (QString &erro) {
        throw erro;
    }
}
}
