/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.3.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *label_tamanho;
    QLabel *label_titulo;
    QLineEdit *lineEdit_tamanho;
    QLabel *label_conjuntoOriginal;
    QTextEdit *textEdit_conjuntoOriginal;
    QLabel *label_conjuntoOrdenado;
    QTextEdit *textEdit_conjuntoOrdenado;
    QPushButton *pushButton_gerar;
    QPushButton *pushButton_ordenar;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(292, 465);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        label_tamanho = new QLabel(centralwidget);
        label_tamanho->setObjectName(QString::fromUtf8("label_tamanho"));
        label_tamanho->setGeometry(QRect(10, 80, 81, 21));
        QFont font;
        font.setPointSize(12);
        label_tamanho->setFont(font);
        label_titulo = new QLabel(centralwidget);
        label_titulo->setObjectName(QString::fromUtf8("label_titulo"));
        label_titulo->setGeometry(QRect(50, 40, 221, 21));
        QFont font1;
        font1.setPointSize(15);
        label_titulo->setFont(font1);
        lineEdit_tamanho = new QLineEdit(centralwidget);
        lineEdit_tamanho->setObjectName(QString::fromUtf8("lineEdit_tamanho"));
        lineEdit_tamanho->setGeometry(QRect(90, 80, 71, 24));
        label_conjuntoOriginal = new QLabel(centralwidget);
        label_conjuntoOriginal->setObjectName(QString::fromUtf8("label_conjuntoOriginal"));
        label_conjuntoOriginal->setGeometry(QRect(10, 110, 141, 21));
        label_conjuntoOriginal->setFont(font);
        textEdit_conjuntoOriginal = new QTextEdit(centralwidget);
        textEdit_conjuntoOriginal->setObjectName(QString::fromUtf8("textEdit_conjuntoOriginal"));
        textEdit_conjuntoOriginal->setEnabled(true);
        textEdit_conjuntoOriginal->setGeometry(QRect(10, 140, 251, 101));
        label_conjuntoOrdenado = new QLabel(centralwidget);
        label_conjuntoOrdenado->setObjectName(QString::fromUtf8("label_conjuntoOrdenado"));
        label_conjuntoOrdenado->setGeometry(QRect(10, 280, 151, 21));
        label_conjuntoOrdenado->setFont(font);
        textEdit_conjuntoOrdenado = new QTextEdit(centralwidget);
        textEdit_conjuntoOrdenado->setObjectName(QString::fromUtf8("textEdit_conjuntoOrdenado"));
        textEdit_conjuntoOrdenado->setEnabled(true);
        textEdit_conjuntoOrdenado->setGeometry(QRect(10, 310, 251, 101));
        pushButton_gerar = new QPushButton(centralwidget);
        pushButton_gerar->setObjectName(QString::fromUtf8("pushButton_gerar"));
        pushButton_gerar->setGeometry(QRect(180, 80, 80, 24));
        pushButton_ordenar = new QPushButton(centralwidget);
        pushButton_ordenar->setObjectName(QString::fromUtf8("pushButton_ordenar"));
        pushButton_ordenar->setEnabled(false);
        pushButton_ordenar->setGeometry(QRect(10, 250, 80, 24));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 292, 20));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label_tamanho->setText(QCoreApplication::translate("MainWindow", "Tamanho:", nullptr));
        label_titulo->setText(QCoreApplication::translate("MainWindow", "Sistema Ordena - Pilha", nullptr));
        label_conjuntoOriginal->setText(QCoreApplication::translate("MainWindow", "Conjunto original:", nullptr));
        label_conjuntoOrdenado->setText(QCoreApplication::translate("MainWindow", "Conjunto ordenado:", nullptr));
        pushButton_gerar->setText(QCoreApplication::translate("MainWindow", "Gerar", nullptr));
        pushButton_ordenar->setText(QCoreApplication::translate("MainWindow", "Ordenar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
