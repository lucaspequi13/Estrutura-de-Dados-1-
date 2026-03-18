#include "manipulararquivo.h"
namespace aba {
ManipularArquivo::ManipularArquivo(QString nomeDoArquivo):
    nomeDoArquivoNoDisco(nomeDoArquivo)
{
}

IArvoreBinaria *ManipularArquivo::getArvore() const
{
    return Arvore;
}

std::string ManipularArquivo::removerEspaco(std::string linha){
    //convertendo pra minusculo
    std::string str = toLowerCase(linha);
    //retirando espaço em branco do começo
    str = trim(str);
    //retirando espaço em branco do meio
    int i, j;
    char *input, *out;
    std::string output;

    input = new char[str.length()+1];
    strcpy(input,str.c_str());

    for (i=strlen(input); i > 0; i--)
    {
        if (input[i] != ' ')
        {
            break;
        }
    }
    input[i] = '\0';
    out = new char[strlen(input)+1];
    for (i=0,j=0;i < strlen(input); i++)
    {
        if (i > 1)
        {
            if (input[i] != ' ')
            {
                out[j] = input[i];
                j++;
            }
            else
            {
                if ((input[i] == ' ')&&(input[i-1] != ' '))
                {
                    out[j] = input[i];
                    j++;
                }
            }
        }
        else
        {
            out[j] = input[i];
            j++;
        }
    }
    out[j] = '\0';
    output.clear();
    output.append(out);
    delete[] out;
    delete[] input;
    return(output);
}

std::string ManipularArquivo::removerPontuacao(std::string linha)
{
    std::string str =linha;

    auto remove = std::remove_if(str.begin(), str.end(), []
    (char const &s)
    {
        return std::ispunct(s);
    });
    str.erase(remove, str.end());

    return str;
}

std::string ManipularArquivo::trim(const std::string &str)
{
    size_t first = str.find_first_not_of(' ');

    // Se a string estiver vazia ou consistir apenas em espaços em branco, retornar uma string vazia
    if (first == std::string::npos) {
        return "";
    }

    // Encontrar o índice do último caractere que não é um espaço em branco
    size_t last = str.find_last_not_of(' ');

    // Retornar a parte da string que não contém espaços em branco
    return str.substr(first, last - first + 1);
}

std::string ManipularArquivo::toLowerCase(const std::string &str)
{
    std::string result = str;
    for (char& c : result) {
        c = std::tolower(static_cast<unsigned char>(c));
    }
    return result;
}

void ManipularArquivo::buscarDadosNoArquivo()
{
    try {
        Arvore = new ArvoreBinaria();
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
        while(!arquivo.eof())
        {
            std::string strTratamento = removerEspaco(linha);
            std::string strTratada = removerPontuacao(strTratamento);
            QString texto = QString::fromStdString(strTratada);
            QStringList strList = texto.split(' ');
            QStringList::iterator it = strList.begin();
            // Usar um loop while para percorrer a lista
            while (it != strList.end()) {
                // Acessar a palavra atual usando o iterador
                QString palavra = *it;
                Arvore->inserir(palavra);
                ++it;
            }
            getline(arquivo,linha);
        }
        std::string strTratamento = removerEspaco(linha);
        std::string strTratada = removerPontuacao(strTratamento);
        QString texto = QString::fromStdString(strTratada);
        QStringList strList = texto.split(' ');
        QStringList::iterator it = strList.begin();
        // Usar um loop while para percorrer a lista
        while (it != strList.end()) {
            // Acessar a palavra atual usando o iterador
            QString palavra = *it;
            Arvore->inserir(palavra);
            ++it;
        }
    } catch (QString erro) {
        throw erro;
    }

}
}
