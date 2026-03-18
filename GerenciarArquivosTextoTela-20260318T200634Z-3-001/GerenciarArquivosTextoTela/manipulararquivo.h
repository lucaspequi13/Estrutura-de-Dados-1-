#ifndef MANIPULARARQUIVO_H
#define MANIPULARARQUIVO_H
#include <QString>
#include <fstream>
#include <QStringList>
#include <piloto.h>
#include <vector>
#include <llse.h>
#include <QTableWidgetItem>
namespace ams {
class ManipularArquivo
{
    //Atributos
private:
    QString nomeDoArquivoNoDisco;
    //Cria uma lista de Pilotos
    ListaLSE colecaoDePilotosF1;
public:
    ManipularArquivo(QString nomeDoArquivo);
    void buscarDadosNoArquivoCrescente();
    void buscarDadosNoArquivoDecrescente();
    const ListaLSE &getColecaoDePilotosF1() const;
};
}
#endif // MANIPULARARQUIVO_H
