#include "mainwindow.h"
#include "ui_mainwindow.h"
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    QIcon busca(":/imgs/imagens/busca.png");
    ui->pushButtonBuscarNomeArquivo->setIcon(busca);
    QPixmap f1(":/imgs/imagens/f1.png");
    ui->label_f1->setPixmap(f1);
    QIcon mostrar(":/imgs/imagens/mostrar.png");
    ui->pushButtonMostrarDados->setIcon(mostrar);
    QPixmap foto(":/imgs/imagens/foto.jpg");
    ui->label_img_3->setPixmap(foto.scaled(231,231,Qt::KeepAspectRatio,Qt::SmoothTransformation));
    QPixmap logo(":/imgs/imagens/logo.png");
    ui->label_img_4->setPixmap(logo.scaled(71,81,Qt::KeepAspectRatio,Qt::SmoothTransformation));

    setStyleSheet("QMessageBox { }"
                  "QMainWindow { background-color: #373636; }");

    ui->tableWidget->setColumnWidth(0,61);
    ui->tableWidget->setColumnWidth(1,120);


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
            ui->tableWidget->setRowCount(0);
            ams::ManipularArquivo teste(nomeDoArquivoNoDisco);

            if (ui->comboBox->currentIndex()==0) teste.buscarDadosNoArquivoCrescente();
            else if (ui->comboBox->currentIndex()==1) teste.buscarDadosNoArquivoDecrescente();

            ams::ListaLSE listaDePilotos = teste.getColecaoDePilotosF1();
            int quantidade = listaDePilotos.getQuantidadeElementos();
            QString saida = "Quantidade de Dados: ";
            saida += QString::number(quantidade);
            QMessageBox::information(this,"DADOS",saida);
            saida = "DADOS DOS PILOTOS \n";
            ui->tableWidget->setColumnCount(6);
            while (listaDePilotos.getQuantidadeElementos()){

                QTableWidgetItem *codigo = new QTableWidgetItem(QString::number(listaDePilotos.acessarInicio().getCodigo()));
                QTableWidgetItem *nome = new QTableWidgetItem(listaDePilotos.acessarInicio().getNome());
                QTableWidgetItem *pais = new QTableWidgetItem(listaDePilotos.acessarInicio().getPais());
                QTableWidgetItem *idade = new QTableWidgetItem(QString::number(listaDePilotos.acessarInicio().getIdade()));
                QTableWidgetItem *equipe = new QTableWidgetItem(listaDePilotos.acessarInicio().getEquipe());
                QTableWidgetItem *motor = new QTableWidgetItem(listaDePilotos.acessarInicio().getMotor());

                int cont = ui->tableWidget->rowCount();
                ui->tableWidget->insertRow(cont);

                ui->tableWidget->setItem(cont,0,codigo);
                ui->tableWidget->setItem(cont,1,nome);
                ui->tableWidget->setItem(cont,2,pais);
                ui->tableWidget->setItem(cont,3,idade);
                ui->tableWidget->setItem(cont,4,equipe);
                ui->tableWidget->setItem(cont,5,motor);
                ui->tableWidget->setRowHeight(cont,20);


                listaDePilotos.retirarInicio();

            }

    } catch (QString &erro) {
        QMessageBox::information(this,"ERRO DO SISTEMA",erro);
    } catch (std::bad_alloc &){
        QMessageBox::information(this,"ERRO DO SISTEMA", "Memória insuficiente");
    }
}

