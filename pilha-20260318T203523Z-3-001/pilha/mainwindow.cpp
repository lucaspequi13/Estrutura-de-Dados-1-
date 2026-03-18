#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "pilha.h"

// Bloco 1: Construtor (Prepara a tela)
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Itens do seletor
    ui->comboBox_base->addItem("2");
    ui->comboBox_base->addItem("8");
    ui->comboBox_base->addItem("10");
    ui->comboBox_base->addItem("16");

    // Conexão
    connect(ui->comboBox_base, SIGNAL(currentIndexChanged(int)), this, SLOT(comboBox_base()));
} // <-- FECHA o Bloco 1

// Bloco 2: Destrutor (Limpa a memória)
MainWindow::~MainWindow()
{
    delete ui;
} // <-- FECHA o Bloco 2

// Bloco 3: Função de Cálculo (A Lógica da Pilha)
void MainWindow::comboBox_base()
{
    try {
        QString entrada = ui->lineEdit_numero->text();
        if (entrada.isEmpty()) return;

        int numero = entrada.toInt();
        int base = ui->comboBox_base->currentText().toInt();

        ams::Pilha minhaPilha(64);

        if (numero == 0) {
            ui->textEdit->setText("0");
            return;
        }

        // Empilhar os restos
        while (numero > 0) {
            minhaPilha.empilhar(numero % base);
            numero /= base;
        }

        // Desempilhar para inverter a ordem (LIFO)
        QString resultado = "";
        while (!minhaPilha.estaVazia()) {
            int r = minhaPilha.desempilhar();
            if (r < 10)
                resultado += QString::number(r);
            else
                resultado += QChar('A' + (r - 10));
        }

        ui->textEdit->setText(resultado);

    } catch (QString erro) {
        ui->textEdit->setText("Erro: " + erro);
    }
} // <-- FECHA o Bloco 3