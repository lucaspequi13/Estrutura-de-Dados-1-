#ifndef MANIPULARARQUIVO_H
#define MANIPULARARQUIVO_H
#include <QString>
#include <fstream>
#include <QStringList>
#include <piloto.h>
#include <vector>
namespace ejm {
class ManipularArquivo
{
    //Atributos
private:
    QString nomeDoArquivoNoDisco;
    //Cria um vetor de Pilotos
    std::vector<ejm::Piloto> colecaoDePilotosF1;
public:
    ManipularArquivo(QString nomeDoArquivo);
    void buscarDadosNoArquivo();
    const std::vector<ejm::Piloto> &getColecaoDePilotosF1() const;
};
}
#endif // MANIPULARARQUIVO_H
