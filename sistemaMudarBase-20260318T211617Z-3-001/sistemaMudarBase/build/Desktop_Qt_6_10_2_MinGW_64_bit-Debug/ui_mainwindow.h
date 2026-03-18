/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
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
    QTextEdit *textEdit_resultado;
    QLabel *label_resposta;
    QPushButton *pushButton_executar;
    QComboBox *comboBox_base;
    QLineEdit *lineEdit_numero;
    QLabel *label_base;
    QLabel *label_numero;
    QLabel *label_titulo;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(334, 481);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        textEdit_resultado = new QTextEdit(centralwidget);
        textEdit_resultado->setObjectName("textEdit_resultado");
        textEdit_resultado->setEnabled(false);
        textEdit_resultado->setGeometry(QRect(60, 280, 221, 121));
        label_resposta = new QLabel(centralwidget);
        label_resposta->setObjectName("label_resposta");
        label_resposta->setGeometry(QRect(60, 250, 101, 21));
        QFont font;
        font.setPointSize(12);
        label_resposta->setFont(font);
        pushButton_executar = new QPushButton(centralwidget);
        pushButton_executar->setObjectName("pushButton_executar");
        pushButton_executar->setGeometry(QRect(170, 170, 111, 51));
        comboBox_base = new QComboBox(centralwidget);
        comboBox_base->addItem(QString());
        comboBox_base->addItem(QString());
        comboBox_base->addItem(QString());
        comboBox_base->setObjectName("comboBox_base");
        comboBox_base->setGeometry(QRect(120, 110, 79, 23));
        lineEdit_numero = new QLineEdit(centralwidget);
        lineEdit_numero->setObjectName("lineEdit_numero");
        lineEdit_numero->setGeometry(QRect(140, 80, 61, 21));
        label_base = new QLabel(centralwidget);
        label_base->setObjectName("label_base");
        label_base->setGeometry(QRect(60, 110, 101, 21));
        label_base->setFont(font);
        label_numero = new QLabel(centralwidget);
        label_numero->setObjectName("label_numero");
        label_numero->setGeometry(QRect(60, 80, 101, 21));
        label_numero->setFont(font);
        label_titulo = new QLabel(centralwidget);
        label_titulo->setObjectName("label_titulo");
        label_titulo->setGeometry(QRect(80, 20, 181, 27));
        QFont font1;
        font1.setPointSize(15);
        label_titulo->setFont(font1);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 334, 20));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label_resposta->setText(QCoreApplication::translate("MainWindow", "Resposta:", nullptr));
        pushButton_executar->setText(QCoreApplication::translate("MainWindow", "Executar", nullptr));
        comboBox_base->setItemText(0, QCoreApplication::translate("MainWindow", "2", nullptr));
        comboBox_base->setItemText(1, QCoreApplication::translate("MainWindow", "8", nullptr));
        comboBox_base->setItemText(2, QCoreApplication::translate("MainWindow", "16", nullptr));

        label_base->setText(QCoreApplication::translate("MainWindow", "Base:", nullptr));
        label_numero->setText(QCoreApplication::translate("MainWindow", "N\303\272mero:", nullptr));
        label_titulo->setText(QCoreApplication::translate("MainWindow", "Sistema mudar base", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
