#include "mainwindow.h"
#include "ordenar.h"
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
    delete O1;
}


void MainWindow::on_pushButton_gerar_clicked()
{
    try {
        O1 = new ams::ordenar(ui->lineEdit_tamanho->text().toInt());
        QString saida = "{ ";
        for(int i = 0; i < O1->getTamanho(); i++){
            saida += QString::number(O1->acessarArray(i))+ " ";
        }
        saida += "}";
        ui->textEdit_conjuntoOriginal->setText(saida);
        ui->pushButton_ordenar->setEnabled(true);
    } catch (QString erro) {
        QMessageBox::information(this, "ERRO", erro);
        ui->lineEdit_tamanho->clear();
    }
}


void MainWindow::on_pushButton_ordenar_clicked()
{
    try {
        QString saida = "{ ";
        O1->ordenarVetor();
        for(int i = 0; i < O1->getTamanho(); i++){
            saida += QString::number(O1->acessarArray(i))+ " ";
        }
        saida += "}";
        ui->textEdit_conjuntoOrdenado->setText(saida);
    } catch (QString erro) {
        QMessageBox::information(this, "ERRO", erro);
    }
}

