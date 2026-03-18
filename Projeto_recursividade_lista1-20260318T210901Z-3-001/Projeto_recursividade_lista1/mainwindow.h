#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include <exercicio01.h>
#include <exercicio02.h>
#include <exercicio03.h>
#include <exercicio04.h>
#include <exercicio05.h>
#include <exercicio06.h>
#include <QMainWindow>
#include <QValidator>
#include <QMessageBox>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:

    void on_pushButton_Exercicio01_clicked();

    void on_pushButton_Exercicio02_clicked();

    void on_pushButton_Exercicio03_clicked();

    void on_pushButton_Exercicio04_clicked();


    void on_pushButton_Exercicio05_clicked();

    void on_pushButton_Exercicio06_clicked();

private:
    Ui::MainWindow *ui;
    QValidator *validarInt = new QIntValidator(1,1000,this);
};
#endif // MAINWINDOW_H
