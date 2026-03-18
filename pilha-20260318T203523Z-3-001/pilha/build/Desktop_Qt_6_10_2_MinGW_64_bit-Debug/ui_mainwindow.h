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
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *label_titulo;
    QComboBox *comboBox_base;
    QLineEdit *lineEdit_numero;
    QTextEdit *textEdit;
    QLabel *label_numero;
    QLabel *label_base;
    QLabel *label_base_2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label_titulo = new QLabel(centralwidget);
        label_titulo->setObjectName("label_titulo");
        label_titulo->setGeometry(QRect(30, 10, 241, 41));
        QFont font;
        font.setPointSize(15);
        label_titulo->setFont(font);
        comboBox_base = new QComboBox(centralwidget);
        comboBox_base->setObjectName("comboBox_base");
        comboBox_base->setGeometry(QRect(70, 110, 79, 23));
        lineEdit_numero = new QLineEdit(centralwidget);
        lineEdit_numero->setObjectName("lineEdit_numero");
        lineEdit_numero->setGeometry(QRect(90, 80, 61, 21));
        textEdit = new QTextEdit(centralwidget);
        textEdit->setObjectName("textEdit");
        textEdit->setGeometry(QRect(40, 190, 104, 70));
        label_numero = new QLabel(centralwidget);
        label_numero->setObjectName("label_numero");
        label_numero->setGeometry(QRect(10, 80, 101, 21));
        QFont font1;
        font1.setPointSize(12);
        label_numero->setFont(font1);
        label_base = new QLabel(centralwidget);
        label_base->setObjectName("label_base");
        label_base->setGeometry(QRect(10, 110, 101, 21));
        label_base->setFont(font1);
        label_base_2 = new QLabel(centralwidget);
        label_base_2->setObjectName("label_base_2");
        label_base_2->setGeometry(QRect(10, 140, 101, 21));
        label_base_2->setFont(font1);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 22));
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
        label_titulo->setText(QCoreApplication::translate("MainWindow", "Sistema mudar base", nullptr));
        label_numero->setText(QCoreApplication::translate("MainWindow", "N\303\272mero:", nullptr));
        label_base->setText(QCoreApplication::translate("MainWindow", "Base:", nullptr));
        label_base_2->setText(QCoreApplication::translate("MainWindow", "Base:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
