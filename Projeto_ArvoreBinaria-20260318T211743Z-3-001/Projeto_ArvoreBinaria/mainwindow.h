#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPainter>
#include <arvorebinaria.h>
#include <QMessageBox>
#include <QValidator>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);

    void setArvoreBinaria(ams::ArvoreBinaria *arvoreBinaria);

    void exibirArvore(ams::ArvoreBinaria *arvoreBinaria);

    void desenharArvore(QPainter &painter);

    ~MainWindow();

protected:
    void paintEvent(QPaintEvent *event) override;

private slots:
    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

    void on_pushButton_3_clicked();

    void on_pushButton_4_clicked();

private:
    Ui::MainWindow *ui;
    ams::ArvoreBinaria *arvore,*arvoreAux;
    QValidator *validarInt = new QIntValidator(-999,999,this);

    int raioNo;
    int distanciaH;
    int distanciaV;
    void addItem();
    void desenharNo(QPainter &painter, ams::No *no, int x, int y, int nivel);
};
#endif // MAINWINDOW_H
