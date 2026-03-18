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
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QLabel *label_8;
    QLineEdit *lineEdit_valor;
    QPushButton *pushButton;
    QTextEdit *textEdit;
    QLabel *label_9;
    QComboBox *comboBox;
    QPushButton *pushButton_2;
    QPushButton *pushButton_3;
    QLabel *label_10;
    QLineEdit *lineEdit_valor_2;
    QLabel *label_11;
    QPushButton *pushButton_4;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(801, 600);
        MainWindow->setStyleSheet(QString::fromUtf8(""));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(20, 20, 431, 91));
        label->setStyleSheet(QString::fromUtf8("background-color: #31304D;\n"
"Border-Radius: 30px;"));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(470, 20, 311, 551));
        label_2->setStyleSheet(QString::fromUtf8("background-color: #31304D;\n"
"Border-Radius: 30px;"));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(119, 39, 181, 31));
        label_3->setStyleSheet(QString::fromUtf8("font: 900 14pt \"Arial Black\";\n"
"color: #F0ECE5;\n"
"background: transparent;"));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(119, 59, 181, 31));
        label_4->setStyleSheet(QString::fromUtf8("font: 900 12pt \"Arial Black\";\n"
"color: #B6BBC4;\n"
"background: transparent;"));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(370, 35, 51, 61));
        label_5->setStyleSheet(QString::fromUtf8("background-color: #31304D;\n"
"Border-Radius: 30px;"));
        label_5->setPixmap(QPixmap(QString::fromUtf8(":/img/imagens/logo.png")));
        label_5->setScaledContents(true);
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(35, 30, 71, 71));
        label_6->setStyleSheet(QString::fromUtf8("background-color: #161A30;\n"
"Border-Radius: 25px;"));
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(50, 45, 41, 41));
        label_7->setStyleSheet(QString::fromUtf8("background-color: #161A30;\n"
"Border-Radius: 25px;"));
        label_7->setPixmap(QPixmap(QString::fromUtf8(":/img/imagens/arvore.png")));
        label_7->setScaledContents(true);
        label_8 = new QLabel(centralwidget);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(490, 96, 131, 51));
        label_8->setStyleSheet(QString::fromUtf8("font: 900 10pt \"Arial Black\";\n"
"color: #F0ECE5;\n"
"background: transparent;"));
        lineEdit_valor = new QLineEdit(centralwidget);
        lineEdit_valor->setObjectName("lineEdit_valor");
        lineEdit_valor->setGeometry(QRect(610, 110, 51, 24));
        lineEdit_valor->setStyleSheet(QString::fromUtf8("background-color: #161A30;\n"
"color: #B6BBC4;\n"
"border-radius: 7px;"));
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(674, 110, 91, 24));
        pushButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        pushButton->setStyleSheet(QString::fromUtf8("background-color: #161A30;\n"
"color: #F0ECE5;\n"
"border-radius: 7px;\n"
"font: 900 9pt \"Arial Black\";"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/img/imagens/add.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        pushButton->setIcon(icon);
        textEdit = new QTextEdit(centralwidget);
        textEdit->setObjectName("textEdit");
        textEdit->setGeometry(QRect(485, 204, 281, 351));
        textEdit->setStyleSheet(QString::fromUtf8("background-color: #161A30;\n"
"color: #B6BBC4;\n"
"border-radius: 25px;"));
        label_9 = new QLabel(centralwidget);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(487, 30, 201, 51));
        label_9->setStyleSheet(QString::fromUtf8("font: 900 10pt \"Arial Black\";\n"
"color: #F0ECE5;\n"
"background: transparent;"));
        comboBox = new QComboBox(centralwidget);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");
        comboBox->setGeometry(QRect(488, 70, 221, 24));
        comboBox->setStyleSheet(QString::fromUtf8("background-color: #161A30;\n"
"color: #F0ECE5;\n"
"border-radius: 10px;\n"
"font: 900 9pt \"Arial Black\";"));
        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(722, 70, 41, 24));
        pushButton_2->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        pushButton_2->setStyleSheet(QString::fromUtf8("background-color: #161A30;\n"
"color: #F0ECE5;\n"
"border-radius: 12px;\n"
"font: 900 9pt \"Arial Black\";"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/img/imagens/view.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        pushButton_2->setIcon(icon1);
        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setGeometry(QRect(674, 150, 91, 24));
        pushButton_3->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        pushButton_3->setStyleSheet(QString::fromUtf8("background-color: #161A30;\n"
"color: #F0ECE5;\n"
"border-radius: 7px;\n"
"font: 900 9pt \"Arial Black\";"));
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/img/imagens/remove.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        pushButton_3->setIcon(icon2);
        label_10 = new QLabel(centralwidget);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(490, 136, 131, 51));
        label_10->setStyleSheet(QString::fromUtf8("font: 900 10pt \"Arial Black\";\n"
"color: #F0ECE5;\n"
"background: transparent;"));
        lineEdit_valor_2 = new QLineEdit(centralwidget);
        lineEdit_valor_2->setObjectName("lineEdit_valor_2");
        lineEdit_valor_2->setGeometry(QRect(620, 150, 41, 24));
        lineEdit_valor_2->setStyleSheet(QString::fromUtf8("background-color: #161A30;\n"
"color: #B6BBC4;\n"
"border-radius: 7px;"));
        label_11 = new QLabel(centralwidget);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(490, 173, 271, 20));
        label_11->setStyleSheet(QString::fromUtf8("font: 900 10pt \"Arial Black\";\n"
"color: #F0ECE5;\n"
"background: transparent;"));
        pushButton_4 = new QPushButton(centralwidget);
        pushButton_4->setObjectName("pushButton_4");
        pushButton_4->setGeometry(QRect(710, 520, 41, 24));
        pushButton_4->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        pushButton_4->setStyleSheet(QString::fromUtf8("background-color: #31304D;\n"
"color: #F0ECE5;\n"
"border-radius: 12px;\n"
"font: 900 9pt \"Arial Black\";"));
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/img/imagens/delete.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        pushButton_4->setIcon(icon3);
        MainWindow->setCentralWidget(centralwidget);
        label_2->raise();
        label_11->raise();
        label->raise();
        label_3->raise();
        label_4->raise();
        label_5->raise();
        label_6->raise();
        label_7->raise();
        label_8->raise();
        lineEdit_valor->raise();
        pushButton->raise();
        textEdit->raise();
        label_9->raise();
        comboBox->raise();
        pushButton_3->raise();
        label_10->raise();
        lineEdit_valor_2->raise();
        pushButton_2->raise();
        pushButton_4->raise();

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label->setText(QString());
        label_2->setText(QString());
        label_3->setText(QCoreApplication::translate("MainWindow", "Projeto \303\201rvore", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Bin\303\241ria", nullptr));
        label_5->setText(QString());
        label_6->setText(QString());
        label_7->setText(QString());
        label_8->setText(QCoreApplication::translate("MainWindow", "\342\226\270 Inserir Valor:", nullptr));
        lineEdit_valor->setText(QString());
        pushButton->setText(QCoreApplication::translate("MainWindow", "    Inserir", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "\342\226\270 Modo de Visualiza\303\247\303\243o:", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("MainWindow", "Pr\303\251-Fixado \303\240 esquerda", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("MainWindow", "Central \303\240 esquerda", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("MainWindow", "P\303\263s-Fixado \303\240 esquerda", nullptr));
        comboBox->setItemText(3, QCoreApplication::translate("MainWindow", "Pr\303\251-Fixado \303\240 direita", nullptr));
        comboBox->setItemText(4, QCoreApplication::translate("MainWindow", "Central \303\240 direita", nullptr));
        comboBox->setItemText(5, QCoreApplication::translate("MainWindow", "P\303\263s-Fixado \303\240 direita", nullptr));

        pushButton_2->setText(QString());
        pushButton_3->setText(QCoreApplication::translate("MainWindow", "Remover", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "\342\226\270 Remover Valor:", nullptr));
        lineEdit_valor_2->setText(QString());
        label_11->setText(QCoreApplication::translate("MainWindow", "_______________________________________________________________________________________", nullptr));
        pushButton_4->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
