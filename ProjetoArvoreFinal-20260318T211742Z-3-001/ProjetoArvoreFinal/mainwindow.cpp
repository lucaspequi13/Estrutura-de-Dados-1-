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
        aba::ManipularArquivo ArquivoArvore(nomeDoArquivoNoDisco);
        ArquivoArvore.buscarDadosNoArquivo();
        Arvore = ArquivoArvore.getArvore();
        ui->textEditSaidaTeste->setText(Arvore->imprimir());
        /*ui->tableWidget->setRowCount(0);
        ui->tableWidget->setRowCount(listaDePilotos.getQuantidadeElementos());

        // Configurando colunas
        ui->tableWidget->setColumnCount(6);
        QStringList headers;
        headers << "Código" << "Nome" << "País" << "Idade" << "Equipe" << "Motor";
        ui->tableWidget->setHorizontalHeaderLabels(headers);

        ui->tableWidget->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

        aba::No *pAux = listaDePilotos.getInicio();
        int linha = 0;
        while (pAux != 0) {
            aba::Piloto piloto = pAux->getDado();
            ui->tableWidget->insertRow(linha);
            ui->tableWidget->setItem(linha, 0, new QTableWidgetItem(QString::number(piloto.getCodigo())));
            ui->tableWidget->setItem(linha, 1, new QTableWidgetItem(piloto.getNome()));
            ui->tableWidget->setItem(linha, 2, new QTableWidgetItem(piloto.getPais()));
            ui->tableWidget->setItem(linha, 3, new QTableWidgetItem(QString::number(piloto.getIdade())));
            ui->tableWidget->setItem(linha, 4, new QTableWidgetItem(piloto.getEquipe()));
            ui->tableWidget->setItem(linha, 5, new QTableWidgetItem(piloto.getMotor()));

            pAux = pAux->getProximo();
            linha++;
        } */
    } catch (QString &erro) {
        QMessageBox::information(this,"ERRO DO SISTEMA",erro);
    }
}

