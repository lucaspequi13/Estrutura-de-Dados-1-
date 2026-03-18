#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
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


void MainWindow::on_pushButton_executar_clicked()
{
    try {
        ams::mudarBase O1;
        int numero = ui->lineEdit_numero->text().toInt();
        int base = ui->comboBox_base->currentText().toInt();
        O1.setNumero(numero);
        O1.setbase(base);
        QString saida = "Número " + QString::number(O1.getNumero()) + " na base 10";
        saida += "\nNúmero " + O1.trocarBase(base) + " na base "  +QString::number(O1.getBase());
        ui->textEdit_resultado->setText(saida);
    } catch (QString erro){
        QMessageBox::information(this, "ERRO", erro);
    }
}

