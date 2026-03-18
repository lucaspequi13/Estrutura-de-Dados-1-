#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow),
      arvore(0),
      raioNo(15),
      distanciaH(20),
      distanciaV(80)
{
    ui->setupUi(this);
    setStyleSheet("QMainWindow{ background-color: #161A30; }"
                  );
    ui->lineEdit_valor->setValidator(validarInt);
    ui->lineEdit_valor_2->setValidator(validarInt);

}

void MainWindow::setArvoreBinaria(ams::ArvoreBinaria *arvoreBinaria)
{
    arvore = arvoreBinaria;
}

void MainWindow::exibirArvore(ams::ArvoreBinaria *arvoreBinaria)
{
    if (arvoreBinaria != nullptr)
    {
        setArvoreBinaria(arvoreBinaria);
        update();
    }
    else
    {
        QMessageBox::warning(this,"erro","A arvore é nula");
    }
}

MainWindow::~MainWindow()
{
    delete arvore;
    delete ui;
}

void MainWindow::paintEvent(QPaintEvent *event)
{
    if(arvore == 0) return;
    QPainter painter(this);
    painter.setRenderHint(QPainter::Antialiasing, true);
    desenharArvore(painter);
}

void MainWindow::desenharNo(QPainter &painter, ams::No *no, int x, int y, int nivel)
{
    if (no == 0) return;

    const int raio = 15;
    const int larguraNo = raio * 2;
    const int alturaNo = raio * 2;

    // Desenhar as linhas para os filhos
    if (no->getEsquerda() != nullptr)
    {
        int filhoX = x - distanciaH * nivel;
        int filhoY = y + distanciaV;
        painter.setPen(QPen(QColor(182, 187, 196), 2));
        painter.drawLine(x, y, filhoX, filhoY);
        desenharNo(painter, no->getEsquerda(), filhoX, filhoY, nivel + 1);
    }

    if (no->getDireita() != nullptr)
    {
        int filhoX = x + distanciaH * nivel;
        int filhoY = y + distanciaV;
        painter.setPen(QPen(QColor(182, 187, 196), 2));
        painter.drawLine(x, y, filhoX, filhoY);
        desenharNo(painter, no->getDireita(), filhoX, filhoY, nivel + 1);
    }

    // Desenhar o nó
    painter.setPen(QPen(QColor(49, 48, 77),2));
    painter.setBrush(QColor(49, 48, 77));
    painter.drawEllipse(x - raio, y - raio, larguraNo, alturaNo);

    // Desenhar o valor do nó
    painter.setPen(QColor(182, 187, 196));
    painter.drawText(QRect(x - raio, y - raio, larguraNo, alturaNo), Qt::AlignCenter, QString::number(no->getDado()));
}

void MainWindow::desenharArvore(QPainter &painter)
{
    if (arvore->getRaiz() != nullptr)
    {
        int xRaiz = 250;
        int yRaiz = 150;

        desenharNo(painter, arvore->getRaiz(), xRaiz, yRaiz, 1);
    }
}






void MainWindow::on_pushButton_clicked()
{
    try {
        if(arvore == 0) arvore = new ams::ArvoreBinaria();
        if(ui->lineEdit_valor->text().isEmpty()) throw QString("Insira um valor");
        int novoValor = ui->lineEdit_valor->text().toInt();
        arvore->inserir(novoValor);
        ui->lineEdit_valor->clear();
        exibirArvore(arvore);
        update();
        switch (ui->comboBox->currentIndex()) {
        case 0: ui->textEdit->setText(arvore->imprimirPreE()); break;
        case 1: ui->textEdit->setText(arvore->imprimirCenE()); break;
        case 2: ui->textEdit->setText(arvore->imprimirPosE()); break;
        case 3: ui->textEdit->setText(arvore->imprimirPreD()); break;
        case 4: ui->textEdit->setText(arvore->imprimirCenD()); break;
        case 5: ui->textEdit->setText(arvore->imprimirPosD()); break;
        }
    } catch (QString erro) {
        QMessageBox::warning(this,"erro",erro);
        ui->lineEdit_valor->clear();
    } catch (std::bad_alloc &erro) {
        QMessageBox::warning(this, "Erro", "Memoria insuficiente");
    }
}




void MainWindow::on_pushButton_2_clicked()
{
    try {
        if(arvore == 0) throw QString("Arvore vazia");
        switch (ui->comboBox->currentIndex()) {
        case 0: ui->textEdit->setText(arvore->imprimirPreE()); break;
        case 1: ui->textEdit->setText(arvore->imprimirCenE()); break;
        case 2: ui->textEdit->setText(arvore->imprimirPosE()); break;
        case 3: ui->textEdit->setText(arvore->imprimirPreD()); break;
        case 4: ui->textEdit->setText(arvore->imprimirCenD()); break;
        case 5: ui->textEdit->setText(arvore->imprimirPosD()); break;
        }
    } catch (QString erro) {
        QMessageBox::warning(this,"erro",erro);
    }
}


void MainWindow::on_pushButton_3_clicked()
{
    try {
        if(arvore == 0) throw QString("Arvore vazia");
        if(ui->lineEdit_valor_2->text().isEmpty()) throw QString("Insira um valor");
        arvore->remover(ui->lineEdit_valor_2->text().toInt());
        ui->lineEdit_valor_2->clear();
        exibirArvore(arvore);
        update();
        switch (ui->comboBox->currentIndex()) {
        case 0: ui->textEdit->setText(arvore->imprimirPreE()); break;
        case 1: ui->textEdit->setText(arvore->imprimirCenE()); break;
        case 2: ui->textEdit->setText(arvore->imprimirPosE()); break;
        case 3: ui->textEdit->setText(arvore->imprimirPreD()); break;
        case 4: ui->textEdit->setText(arvore->imprimirCenD()); break;
        case 5: ui->textEdit->setText(arvore->imprimirPosD()); break;
        }
    }catch (QString erro) {
        QMessageBox::warning(this,"erro",erro);
        ui->lineEdit_valor_2->clear();
    }
}


void MainWindow::on_pushButton_4_clicked()
{
    try {
        if (!arvore) throw QString("Arvore não existe");
        delete arvore;
        arvore = new ams::ArvoreBinaria();
        exibirArvore(arvore);
        update();
        ui->textEdit->clear();
    } catch (std::bad_alloc &erro) {
        QMessageBox::warning(this, "Erro", "Memoria insuficiente");
    } catch (QString erro){
        QMessageBox::warning(this,"erro",erro);
    }
}

