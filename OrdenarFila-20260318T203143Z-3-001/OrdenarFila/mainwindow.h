#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include "ordenar.h"
#include <QMessageBox>
#include <QMainWindow>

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
    void on_pushButton_gerar_clicked();

    void on_pushButton_ordenar_clicked();

private:
    Ui::MainWindow *ui;
    ams::ordenar *O1;
};
#endif // MAINWINDOW_H
