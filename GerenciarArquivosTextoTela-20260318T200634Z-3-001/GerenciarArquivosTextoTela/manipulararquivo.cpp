#include "manipulararquivo.h"
namespace ams {
const ListaLSE &ManipularArquivo::getColecaoDePilotosF1() const
{
    return colecaoDePilotosF1;
}
ManipularArquivo::ManipularArquivo(QString nomeDoArquivo):
    nomeDoArquivoNoDisco(nomeDoArquivo),
    colecaoDePilotosF1()
{
}
void ManipularArquivo::buscarDadosNoArquivoCrescente(){
    try {
        // criando um arquivo de entrada
        std::ifstream arquivo;
        // abrindo um arquivo de entrada
        arquivo.open(nomeDoArquivoNoDisco.toStdString().c_str());
        // verificando erro de abertura do arquivo de entrada
        if(!arquivo.is_open()) throw QString("ERRO Arquivo nao pode ser aberto");
        // Lendo dados do arquivo texto
        std::string linha;
        // Teste de fim do arquivo
        while(!arquivo.eof()){
            //lendo o arquivo
            getline(arquivo,linha);
            //atribuindo os elementos em uma QStringList
            QString texto = QString::fromStdString(linha);
            QStringList strList = texto.split(';');
            int codigo = strList[0].toInt();
            QString nome = strList[1];
            QString pais = strList[2];
            int idade = strList[3].toInt();
            QString equipe = strList[4];
            QString motor = strList[5];
            Piloto p(codigo, nome, pais, idade, equipe, motor);
            //Incluindo valores na lista
            colecaoDePilotosF1.inserirCrescente(p);


        }


        // fechado o arquivo de entrada
        arquivo.close();
    } catch (QString &erro) {
        throw erro;
    }
}
void ManipularArquivo::buscarDadosNoArquivoDecrescente(){
    try {
        // criando um arquivo de entrada
        std::ifstream arquivo;
        // abrindo um arquivo de entrada
        arquivo.open(nomeDoArquivoNoDisco.toStdString().c_str());
        // verificando erro de abertura do arquivo de entrada
        if(!arquivo.is_open()) throw QString("ERRO Arquivo nao pode ser aberto");
        // Lendo dados do arquivo texto
        std::string linha;
        // Teste de fim do arquivo
        while(!arquivo.eof()){
            //lendo o arquivo
            getline(arquivo,linha);
            //atribuindo os elementos em uma QStringList
            QString texto = QString::fromStdString(linha);
            QStringList strList = texto.split(';');
            int codigo = strList[0].toInt();
            QString nome = strList[1];
            QString pais = strList[2];
            int idade = strList[3].toInt();
            QString equipe = strList[4];
            QString motor = strList[5];
            Piloto p(codigo, nome, pais, idade, equipe, motor);
            //Incluindo valores na lista
            colecaoDePilotosF1.inserirDecrescente(p);


        }


        // fechado o arquivo de entrada
        arquivo.close();
    } catch (QString &erro) {
        throw erro;
    }
}
}
