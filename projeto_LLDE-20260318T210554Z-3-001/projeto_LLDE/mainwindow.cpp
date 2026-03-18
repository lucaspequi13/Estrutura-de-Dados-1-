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


void MainWindow::on_pushButtonInserirIni_clicked()
{
    try{
        int dado = ui->lineEditValor->text().toInt();
        l.inserirInicio(dado);
        ui->textEditSaidaInicioFim->setText(l.toStringInicioFim());
        ui->textEditSaidaFimInicio->setText(l.toStringFimInicio());
        ui->lineEditValor->clear();
    } catch (QString erro){
        QMessageBox::about(this,"ERRO: ", erro);
    }
}


void MainWindow::on_pushButtonAcessarIni_clicked()
{
    try{
        ui->textEditSaidaInicioFim->setText(l.acessarInicio());
        ui->textEditSaidaFimInicio->setText(l.acessarInicio());
    } catch (QString erro){
        QMessageBox::about(this,"ERRO: ", erro);
    }
}


void MainWindow::on_pushButtonRetirarIni_clicked()
{
    try{
        l.retirarInicio();
        ui->textEditSaidaInicioFim->setText(l.toStringInicioFim());
        ui->textEditSaidaFimInicio->setText(l.toStringFimInicio());
    } catch (QString erro){
        QMessageBox::about(this,"ERRO: ", erro);
        ui->textEditSaidaInicioFim->clear();
        ui->textEditSaidaFimInicio->clear();
    }
}


void MainWindow::on_pushButtonInserirFim_clicked()
{
    try{
        int dado = ui->lineEditValor->text().toInt();
        l.inserirFim(dado);
        ui->textEditSaidaInicioFim->setText(l.toStringInicioFim());
        ui->textEditSaidaFimInicio->setText(l.toStringFimInicio());
        ui->lineEditValor->clear();
    } catch (QString erro){
        QMessageBox::about(this,"ERRO: ", erro);
    }
}


void MainWindow::on_pushButtonAcessarFim_clicked()
{
    try{
        ui->textEditSaidaInicioFim->setText(l.acessarFim());
        ui->textEditSaidaFimInicio->setText(l.acessarFim());
    } catch (QString erro){
        QMessageBox::about(this,"ERRO: ", erro);
    }
}


void MainWindow::on_pushButtonRetirarFim_clicked()
{
    try{
        l.retirarFim();
        ui->textEditSaidaInicioFim->setText(l.toStringInicioFim());
        ui->textEditSaidaFimInicio->setText(l.toStringFimInicio());
    } catch (QString erro){
        QMessageBox::about(this,"ERRO: ", erro);
        ui->textEditSaidaInicioFim->clear();
        ui->textEditSaidaFimInicio->clear();
    }
}


void MainWindow::on_pushButtonInserirPosicao_clicked()
{
    try{
        int dado = ui->lineEditValor->text().toInt();
        int posicao = ui->lineEditPosicao->text().toInt();
        l.inserirPosicao(posicao, dado);
        ui->textEditSaidaInicioFim->setText(l.toStringInicioFim());
        ui->textEditSaidaFimInicio->setText(l.toStringFimInicio());
        ui->lineEditValor->clear();
        ui->lineEditPosicao->clear();
    } catch (QString erro){
        QMessageBox::about(this,"ERRO: ", erro);
    }
}


void MainWindow::on_pushButtonAcessarPosicao_clicked()
{
    try{
        int posicao = ui->lineEditPosicao->text().toInt();
        l.acessarPosicao(posicao);
        ui->textEditSaidaInicioFim->setText(l.toStringInicioFim());
        ui->textEditSaidaFimInicio->setText(l.toStringFimInicio());
    } catch (QString erro){
        QMessageBox::about(this,"ERRO: ", erro);
    }
}


void MainWindow::on_pushButtonRetirarPosicao_clicked()
{
    try{
        int posicao = ui->lineEditPosicao->text().toInt();
        l.retirarPosicao(posicao);
        ui->textEditSaidaInicioFim->setText(l.toStringInicioFim());
        ui->textEditSaidaFimInicio->setText(l.toStringFimInicio());
        ui->lineEditValor->clear();
        ui->lineEditPosicao->clear();
    } catch (QString erro){
        QMessageBox::about(this,"ERRO: ", erro);
    }
}


void MainWindow::on_pushButtonInserirOrdenado_clicked()
{
    try{
        int dado = ui->lineEditValor->text().toInt();
        l.inserirOrdenado(dado);
        ui->textEditSaidaInicioFim->setText(l.toStringInicioFim());
        ui->textEditSaidaFimInicio->setText(l.toStringFimInicio());
        ui->lineEditValor->clear();
    } catch (QString erro){
        QMessageBox::about(this,"ERRO: ", erro);
    }
}

