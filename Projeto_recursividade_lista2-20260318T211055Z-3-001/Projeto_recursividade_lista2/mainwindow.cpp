#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->lineEdit_exercicio->setValidator(validarInt);
    ui->lineEdit_exercicio_2->setValidator(validarInt);
    ui->lineEdit_exercicio_3->setValidator(validarInt);
}


MainWindow::~MainWindow()
{
    delete ui;
    delete validarInt;
}


void MainWindow::on_pushButton_executar_exercicio_clicked()
{
    try {
        ams::Exercicio01 teste;
        teste.setNumero(ui->lineEdit_exercicio->text().toInt());
        ui->textEdit->clear();
        ui->textEdit->append(" ➤ Soma interativa: " + teste.CalcularSomaI());
        ui->textEdit->append(" ➤ Soma recursiva: " + teste.CalcularSomaG());
    } catch (QString &erro) {
        QMessageBox::warning(this, "erro", erro);
    }
}


void MainWindow::on_pushButton_executar_exercicio_2_clicked()
{
    try {
        ams::Exercicio02 teste;
        teste.setNumero(ui->lineEdit_exercicio_2->text().toInt());
        ui->textEdit_2->clear();
        ui->textEdit_2->append(" ➤ Soma interativa: " + teste.mostrarNumerosI());
        ui->textEdit_2->append(" ➤ Soma recursiva: " + teste.mostrarNumerosG());
    } catch (QString &erro) {
        QMessageBox::warning(this, "erro", erro);
    }
}


void MainWindow::on_pushButton_executar_exercicio_3_clicked()
{
    try {
        ams::Exercicio03 teste(ui->lineEdit_exercicio_3->text().toInt());
        for(int posicao = 0; posicao < teste.getTamanho(); posicao++){
            QString aux = "Vetor: ["+QString::number(posicao)+"]";
            int valor = QInputDialog::getInt(this,"Matriz", aux);
            teste.setElemento(posicao, valor);
        }
        ui->textEdit_3->clear();
        ui->textEdit_3->append("➤ Vetor: " + teste.mostrarVetor());
        ui->textEdit_3->append(" ➤ Menor valor interativo: " + teste.mostrarNumerosI());
        ui->textEdit_3->append(" ➤ Menor valor recursivo: " + teste.mostarNumerosG());
    } catch (QString &erro) {
        QMessageBox::warning(this, "erro", erro);
    }
}


void MainWindow::on_pushButton_executar_exercicio_4_clicked()
{
    try {
        ams::Exercicio04 teste;
        teste.setNumero(ui->lineEdit_exercicio_4->text().toInt());
        ui->textEdit_4->clear();
        ui->textEdit_4->append(" ➤ Conversão interativa: " + teste.mostrarNumerosI());
        ui->textEdit_4->append(" ➤ Conversão recursiva: " + teste.mostrarNumerosI());
    } catch (QString &erro) {
        QMessageBox::warning(this, "erro", erro);
    }
}


void MainWindow::on_pushButton_executar_exercicio_5_clicked()
{
    try {
        ams::Exercicio05 teste;
        teste.setX(ui->lineEdit_exercicio_5_X->text().toInt());
        teste.setY(ui->lineEdit_exercicio_5_Y->text().toInt());
        ui->textEdit_5->clear();
        ui->textEdit_5->append(" ➤ Cálculo interativo: " + teste.calcularI());
        ui->textEdit_5->append(" ➤ Cálculo recursivo: " + teste.calcularG());

    } catch (QString &erro) {
        QMessageBox::warning(this, "erro", erro);
    }
}


void MainWindow::on_pushButton_executar_exercicio_6_clicked()
{
    try {
        ams::exercicio06 teste;
        teste.setN1(ui->lineEdit_exercicio_6_X->text().toInt());
        teste.setN2(ui->lineEdit_exercicio_6_Y->text().toInt());
        ui->textEdit_6->clear();
        ui->textEdit_6->append(" ➤ Cálculo interativo: " + teste.calcularI());
        ui->textEdit_6->append(" ➤ Cálculo recursivo: " + teste.calcularG());

    } catch (QString &erro) {
        QMessageBox::warning(this, "erro", erro);
    }
}

