#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->lineEdit_Exercicio01->setValidator(validarInt);
    ui->lineEdit_Exercicio02->setValidator(validarInt);
    ui->lineEdit_Exercicio03->setValidator(validarInt);
}

MainWindow::~MainWindow()
{
    delete ui;
    delete validarInt;
}



void MainWindow::on_pushButton_Exercicio01_clicked()
{
    try {
        if(ui->lineEdit_Exercicio01->text().isEmpty()) throw QString("Valor inválido");
        ams::Exercicio01 teste;
        teste.setNumero(ui->lineEdit_Exercicio01->text().toInt());
        ui->textEdit_Exercicio01->clear();
        ui->textEdit_Exercicio01->append("Interativo: " + teste.mostrarNumerosI());
        ui->textEdit_Exercicio01->append("Recursivo: " + teste.mostrarNumerosG());
    } catch (QString erro) {
        QMessageBox::warning(this,"erro",erro);
    }
    }


void MainWindow::on_pushButton_Exercicio02_clicked()
{
    try {
        if(ui->lineEdit_Exercicio02->text().isEmpty()) throw QString("Valor inválido");
        ams::Exercicio02 teste;
        teste.setNumero(ui->lineEdit_Exercicio02->text().toInt());
        ui->textEdit_Exercicio02->clear();
        ui->textEdit_Exercicio02->append("Interativo: " + teste.mostrarNumerosI());
        ui->textEdit_Exercicio02->append("Recursivo: " + teste.mostrarNumerosG());
    } catch (QString erro) {
        QMessageBox::warning(this,"erro",erro);
    }
}


void MainWindow::on_pushButton_Exercicio03_clicked()
{
    try {
        if(ui->lineEdit_Exercicio03->text().isEmpty()) throw QString("Valor inválido");
        ams::Exercicio03 teste;
        teste.setNumero(ui->lineEdit_Exercicio03->text().toInt());
        ui->textEdit_Exercicio03->clear();
        ui->textEdit_Exercicio03->append("Interativo: " + teste.mostrarNumerosI());
        ui->textEdit_Exercicio03->append("Recursivo: " + teste.mostrarNumerosG());
    } catch (QString erro) {
        QMessageBox::warning(this,"erro",erro);
    }
}


void MainWindow::on_pushButton_Exercicio04_clicked()
{
    try {
        if(ui->lineEdit_Exercicio04->text().isEmpty()) throw QString("Valor inválido");
        ams::Exercicio04 teste;
        teste.setNumero(ui->lineEdit_Exercicio04->text().toInt());
        ui->textEdit_Exercicio04->clear();
        ui->textEdit_Exercicio04->append("Soma Interativa: " + teste.mostrarNumerosI());
        ui->textEdit_Exercicio04->append("Soma Recursiva: " + teste.mostrarNumerosG());
    } catch (QString erro) {
        QMessageBox::warning(this,"erro",erro);
    }
}




void MainWindow::on_pushButton_Exercicio05_clicked()
{
    ams::Exercicio05 teste;
    ui->textEdit_Exercicio05->clear();
    ui->textEdit_Exercicio05->append("Série Interativa: " + teste.CalcularPiI());
    ui->textEdit_Exercicio05->append("Série Recursiva: " + teste.CalcularPiG());
}


void MainWindow::on_pushButton_Exercicio06_clicked()
{
    ams::Exercicio06 teste;
    ui->textEdit_Exercicio06->clear();
    ui->textEdit_Exercicio06->append("Série Interativa: " + teste.CalcularPiI());
    ui->textEdit_Exercicio06->append("Série Recursiva: " + teste.CalcularPiG());
}

