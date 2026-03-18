#include "mainwindow.h"
#include "ui_mainwindow.h"
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}
MainWindow::~MainWindow()
{
    delete ui;
}
void MainWindow::on_pushButtonBuscarNomeArquivo_clicked()
{
    try {
        // nomeDoArquivoNoDisco - atributo da classe MainWindow
        //Buscando o arquivo no disco
        nomeDoArquivoNoDisco = QFileDialog::getOpenFileName(this,"Abrir Arquivo",QDir::currentPath(),"Arquivos Textos (*.csv *.txt)");
        if(nomeDoArquivoNoDisco.isEmpty()) throw QString("Arquivo nao foi selecionado");
        ui->lineEditNomeDoArquivo->setText(nomeDoArquivoNoDisco);
    } catch (QString &erro) {
        QMessageBox::information(this,"ERRO DO SISTEMA",erro);
    }
}


void MainWindow::on_pushButtonMostrarDados_clicked()
{
    try {
        ejm::ManipularArquivo teste(nomeDoArquivoNoDisco);
        teste.buscarDadosNoArquivo();
        std::vector<ejm::Piloto> listaDePilotos = teste.getColecaoDePilotosF1();
        int quantidade = listaDePilotos.size();
        QString saida = "Quantidade de Dados: ";
        saida += QString::number(quantidade);
        QMessageBox::information(this,"DADOS",saida);
        saida = "DADOS DOS PILOTOS \n";
        saida += listaDePilotos.at(0).toString();
        saida += listaDePilotos.at(1).toString();
        saida += listaDePilotos.at(2).toString();
        saida += listaDePilotos.at(3).toString();
        saida += listaDePilotos.at(9).toString();
        QMessageBox::information(this,"DADOS PILOTO", saida);

    } catch (QString &erro) {
        QMessageBox::information(this,"ERRO DO SISTEMA",erro);
    }
}

