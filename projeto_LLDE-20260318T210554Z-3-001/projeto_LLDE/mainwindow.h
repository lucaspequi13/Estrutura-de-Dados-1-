 #ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include <llde.h>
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
    void on_pushButtonInserirIni_clicked();

    void on_pushButtonAcessarIni_clicked();

    void on_pushButtonRetirarIni_clicked();

    void on_pushButtonInserirFim_clicked();

    void on_pushButtonAcessarFim_clicked();

    void on_pushButtonRetirarFim_clicked();

    void on_pushButtonInserirPosicao_clicked();

    void on_pushButtonAcessarPosicao_clicked();

    void on_pushButtonRetirarPosicao_clicked();

    void on_pushButtonInserirOrdenado_clicked();

private:
    Ui::MainWindow *ui;
    eds::LLDE l;
};
#endif // MAINWINDOW_H
