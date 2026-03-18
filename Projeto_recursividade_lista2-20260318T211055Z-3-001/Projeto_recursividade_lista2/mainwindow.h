#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include <QMainWindow>
#include <exercicio01.h>
#include <exercicio02.h>
#include <exercicio03.h>
#include <exercicio04.h>
#include <exercicio05.h>
#include <exercicio06.h>
#include <QValidator>
#include <QMessageBox>
#include <QInputDialog>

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
    void on_pushButton_executar_exercicio_clicked();

    void on_pushButton_executar_exercicio_2_clicked();

    void on_pushButton_executar_exercicio_3_clicked();

    void on_pushButton_executar_exercicio_4_clicked();

    void on_pushButton_executar_exercicio_5_clicked();

    void on_pushButton_executar_exercicio_6_clicked();

private:
    Ui::MainWindow *ui;
    QValidator *validarInt = new QIntValidator(1,999,this);

};
#endif // MAINWINDOW_H
