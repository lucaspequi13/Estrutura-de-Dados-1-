#include "manipulararquivo.h"

namespace ams{

ManipularArquivo::ManipularArquivo(QString nomeDoArquivo):
    nomeDoArquivoNoDisco(nomeDoArquivo)
{
}

QString removerAcentos(const QString &str) {
    return str.normalized(QString::NormalizationForm_D).remove(QRegularExpression("[^\\w\\s]"));
}

void ManipularArquivo::inserirPalavrasArvore() {
    try {
        ArvoreDePalavras = new ArvoreBinaria();
        std::ifstream arquivo(nomeDoArquivoNoDisco.toStdString().c_str());
        if (!arquivo.is_open()) throw QString("ERRO Arquivo nao pode ser aberto");

        std::string linha;

        while (getline(arquivo, linha)) {
            QString texto = QString::fromStdString(linha);

            texto = removerAcentos(texto.toLower());

            QStringList strList = texto.split(' ', Qt::SkipEmptyParts);

            for (const auto &palavra : strList) {
                ArvoreDePalavras->inserir(palavra);
            }
        }
    } catch (const std::bad_alloc &erro) {
        throw QString("Memoria insuficiente");
    }
}

ArvoreBinaria *ManipularArquivo::getArvoreDePalavras() const
{
    return ArvoreDePalavras;
}
}
