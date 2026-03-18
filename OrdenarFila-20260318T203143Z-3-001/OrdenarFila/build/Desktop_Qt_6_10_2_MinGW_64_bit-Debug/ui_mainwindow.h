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
    QLabel *label_16;
    QLabel *label_9;
    QLabel *label_25;
    QLabel *label_13;
    QLabel *label_28;
    QTextEdit *textEdit_conjuntoOrdenado;
    QLabel *label_4;
    QLabel *label_titulo_2;
    QLabel *label_22;
    QPushButton *pushButton_gerar;
    QPushButton *pushButton_ordenar;
    QLineEdit *lineEdit_tamanho;
    QLabel *label_2;
    QLabel *label_11;
    QLabel *label_20;
    QLabel *label_15;
    QLabel *label_7;
    QLabel *label_12;
    QLabel *label_conjuntoOriginal;
    QLabel *label_titulo;
    QLabel *label_24;
    QLabel *label_21;
    QLabel *label_18;
    QLabel *label_10;
    QLabel *label_tamanho;
    QLabel *label;
    QLabel *label_5;
    QLabel *label_14;
    QLabel *label_8;
    QLabel *label_19;
    QLabel *label_6;
    QLabel *label_26;
    QLabel *label_conjuntoOrdenado;
    QLabel *label_17;
    QTextEdit *textEdit_conjuntoOriginal;
    QLabel *label_3;
    QLabel *label_27;
    QLabel *label_29;
    QLabel *label_30;
    QLabel *label_23;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(827, 620);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color: #fec7d7"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label_16 = new QLabel(centralwidget);
        label_16->setObjectName("label_16");
        label_16->setGeometry(QRect(274, 154, 311, 391));
        label_16->setStyleSheet(QString::fromUtf8("background-color:#d9d4e7;\n"
"border-radius: 17px;"));
        label_9 = new QLabel(centralwidget);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(467, 166, 81, 21));
        label_9->setStyleSheet(QString::fromUtf8("background-color: #0e172c;\n"
"border-radius: 10px;"));
        label_25 = new QLabel(centralwidget);
        label_25->setObjectName("label_25");
        label_25->setGeometry(QRect(-86, 470, 291, 281));
        label_25->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:140px"));
        label_13 = new QLabel(centralwidget);
        label_13->setObjectName("label_13");
        label_13->setGeometry(QRect(204, 460, 101, 101));
        label_13->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:50px"));
        label_28 = new QLabel(centralwidget);
        label_28->setObjectName("label_28");
        label_28->setGeometry(QRect(334, 560, 101, 101));
        label_28->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:50px"));
        textEdit_conjuntoOrdenado = new QTextEdit(centralwidget);
        textEdit_conjuntoOrdenado->setObjectName("textEdit_conjuntoOrdenado");
        textEdit_conjuntoOrdenado->setEnabled(true);
        textEdit_conjuntoOrdenado->setGeometry(QRect(270, 390, 281, 111));
        textEdit_conjuntoOrdenado->setStyleSheet(QString::fromUtf8("background-color:#d9d4e7;\n"
"border-radius: 12px;\n"
"color: #0e172c;\n"
"font: 700 \"Ubuntu Condensed\";"));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(614, 40, 291, 281));
        label_4->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:140px"));
        label_titulo_2 = new QLabel(centralwidget);
        label_titulo_2->setObjectName("label_titulo_2");
        label_titulo_2->setGeometry(QRect(377, 72, 91, 21));
        QFont font;
        font.setFamilies({QString::fromUtf8("Ubuntu Condensed")});
        font.setPointSize(15);
        font.setBold(true);
        font.setItalic(false);
        label_titulo_2->setFont(font);
        label_titulo_2->setStyleSheet(QString::fromUtf8("font: 700 15pt \"Ubuntu Condensed\";\n"
"background-color: transparent;\n"
"color: #a786df\n"
""));
        label_22 = new QLabel(centralwidget);
        label_22->setObjectName("label_22");
        label_22->setGeometry(QRect(297, 38, 271, 71));
        label_22->setStyleSheet(QString::fromUtf8("background-color:#d9d4e7;\n"
"border-radius: 15px;"));
        pushButton_gerar = new QPushButton(centralwidget);
        pushButton_gerar->setObjectName("pushButton_gerar");
        pushButton_gerar->setGeometry(QRect(467, 159, 81, 24));
        pushButton_gerar->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        pushButton_gerar->setStyleSheet(QString::fromUtf8("Background-color: #a786df;\n"
"border-radius: 12px;\n"
"color: #fffffe;\n"
"font: 700 10pt \"Ubuntu Condensed\";"));
        pushButton_ordenar = new QPushButton(centralwidget);
        pushButton_ordenar->setObjectName("pushButton_ordenar");
        pushButton_ordenar->setEnabled(false);
        pushButton_ordenar->setGeometry(QRect(270, 330, 81, 24));
        pushButton_ordenar->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        pushButton_ordenar->setStyleSheet(QString::fromUtf8("Background-color: #a786df;\n"
"border-radius: 12px;\n"
"color: #fffffe;\n"
"font: 700 10pt \"Ubuntu Condensed\";"));
        lineEdit_tamanho = new QLineEdit(centralwidget);
        lineEdit_tamanho->setObjectName("lineEdit_tamanho");
        lineEdit_tamanho->setGeometry(QRect(374, 160, 71, 21));
        lineEdit_tamanho->setStyleSheet(QString::fromUtf8("background-color:#d9d4e7;\n"
"border-radius: 5px;\n"
"color: #0e172c;\n"
"font: 700 \"Ubuntu Condensed\";"));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(4, 230, 181, 181));
        label_2->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:90px"));
        label_11 = new QLabel(centralwidget);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(154, 0, 101, 101));
        label_11->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:50px"));
        label_20 = new QLabel(centralwidget);
        label_20->setObjectName("label_20");
        label_20->setGeometry(QRect(554, 100, 21, 21));
        label_20->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:10px"));
        label_15 = new QLabel(centralwidget);
        label_15->setObjectName("label_15");
        label_15->setGeometry(QRect(664, 380, 41, 41));
        label_15->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:20px"));
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(4, -10, 181, 181));
        label_7->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:90px"));
        label_12 = new QLabel(centralwidget);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(594, 10, 101, 101));
        label_12->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:50px"));
        label_conjuntoOriginal = new QLabel(centralwidget);
        label_conjuntoOriginal->setObjectName("label_conjuntoOriginal");
        label_conjuntoOriginal->setGeometry(QRect(271, 191, 161, 21));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Ubuntu Condensed")});
        font1.setPointSize(12);
        font1.setBold(true);
        font1.setItalic(false);
        label_conjuntoOriginal->setFont(font1);
        label_conjuntoOriginal->setStyleSheet(QString::fromUtf8("font: 700 12pt \"Ubuntu Condensed\";\n"
"color: #0e172c;\n"
"background-color: transparent;"));
        label_titulo = new QLabel(centralwidget);
        label_titulo->setObjectName("label_titulo");
        label_titulo->setGeometry(QRect(294, 42, 251, 21));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Ubuntu Condensed")});
        font2.setPointSize(17);
        font2.setBold(true);
        font2.setItalic(false);
        label_titulo->setFont(font2);
        label_titulo->setStyleSheet(QString::fromUtf8("font: 700 17pt \"Ubuntu Condensed\";\n"
"color: #0e172c;\n"
"background-color: transparent;\n"
""));
        label_24 = new QLabel(centralwidget);
        label_24->setObjectName("label_24");
        label_24->setGeometry(QRect(24, 520, 291, 281));
        label_24->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:140px"));
        label_21 = new QLabel(centralwidget);
        label_21->setObjectName("label_21");
        label_21->setGeometry(QRect(287, 28, 271, 71));
        label_21->setStyleSheet(QString::fromUtf8("background-color: #f9f8fc;\n"
"border-radius: 15px;"));
        label_18 = new QLabel(centralwidget);
        label_18->setObjectName("label_18");
        label_18->setGeometry(QRect(654, 350, 21, 21));
        label_18->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:10px"));
        label_10 = new QLabel(centralwidget);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(254, 510, 101, 101));
        label_10->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:50px"));
        label_tamanho = new QLabel(centralwidget);
        label_tamanho->setObjectName("label_tamanho");
        label_tamanho->setGeometry(QRect(270, 160, 101, 21));
        label_tamanho->setFont(font1);
        label_tamanho->setStyleSheet(QString::fromUtf8("font: 700 12pt \"Ubuntu Condensed\";\n"
"color: #0e172c;\n"
"background-color: transparent;"));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(260, 140, 311, 391));
        label->setStyleSheet(QString::fromUtf8("background-color: #f9f8fc;\n"
"border-radius: 17px;"));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(704, 230, 181, 181));
        label_5->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:90px"));
        label_14 = new QLabel(centralwidget);
        label_14->setObjectName("label_14");
        label_14->setGeometry(QRect(184, 120, 41, 41));
        label_14->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:20px"));
        label_8 = new QLabel(centralwidget);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(704, 410, 101, 101));
        label_8->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:50px"));
        label_19 = new QLabel(centralwidget);
        label_19->setObjectName("label_19");
        label_19->setGeometry(QRect(274, 70, 21, 21));
        label_19->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:10px"));
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(624, 460, 181, 181));
        label_6->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:90px"));
        label_26 = new QLabel(centralwidget);
        label_26->setObjectName("label_26");
        label_26->setGeometry(QRect(-146, 350, 291, 281));
        label_26->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:140px"));
        label_conjuntoOrdenado = new QLabel(centralwidget);
        label_conjuntoOrdenado->setObjectName("label_conjuntoOrdenado");
        label_conjuntoOrdenado->setGeometry(QRect(270, 362, 171, 21));
        label_conjuntoOrdenado->setFont(font1);
        label_conjuntoOrdenado->setStyleSheet(QString::fromUtf8("font: 700 12pt \"Ubuntu Condensed\";\n"
"color: #0e172c;\n"
"background-color: transparent;"));
        label_17 = new QLabel(centralwidget);
        label_17->setObjectName("label_17");
        label_17->setGeometry(QRect(194, 320, 21, 21));
        label_17->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:10px"));
        textEdit_conjuntoOriginal = new QTextEdit(centralwidget);
        textEdit_conjuntoOriginal->setObjectName("textEdit_conjuntoOriginal");
        textEdit_conjuntoOriginal->setEnabled(true);
        textEdit_conjuntoOriginal->setGeometry(QRect(270, 220, 281, 101));
        textEdit_conjuntoOriginal->setStyleSheet(QString::fromUtf8("background-color:#d9d4e7;\n"
"border-radius: 12px;\n"
"color: #0e172c;\n"
"font: 700 \"Ubuntu Condensed\";\n"
""));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(14, 340, 291, 281));
        label_3->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:140px"));
        label_27 = new QLabel(centralwidget);
        label_27->setObjectName("label_27");
        label_27->setGeometry(QRect(84, 550, 291, 281));
        label_27->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:140px"));
        label_29 = new QLabel(centralwidget);
        label_29->setObjectName("label_29");
        label_29->setGeometry(QRect(430, 600, 41, 41));
        label_29->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:20px"));
        label_30 = new QLabel(centralwidget);
        label_30->setObjectName("label_30");
        label_30->setGeometry(QRect(480, 580, 21, 21));
        label_30->setStyleSheet(QString::fromUtf8("background-color: #a786df;\n"
"border-radius:10px"));
        label_23 = new QLabel(centralwidget);
        label_23->setObjectName("label_23");
        label_23->setGeometry(QRect(270, 338, 81, 21));
        label_23->setStyleSheet(QString::fromUtf8("background-color: #0e172c;\n"
"border-radius: 10px;"));
        MainWindow->setCentralWidget(centralwidget);
        label_16->raise();
        label_3->raise();
        label->raise();
        label_23->raise();
        label_25->raise();
        label_28->raise();
        label_4->raise();
        label_22->raise();
        label_2->raise();
        label_11->raise();
        label_20->raise();
        label_15->raise();
        label_7->raise();
        label_12->raise();
        label_24->raise();
        label_21->raise();
        label_18->raise();
        label_5->raise();
        label_14->raise();
        label_8->raise();
        label_19->raise();
        label_6->raise();
        label_26->raise();
        label_17->raise();
        textEdit_conjuntoOriginal->raise();
        label_27->raise();
        label_10->raise();
        label_9->raise();
        label_conjuntoOrdenado->raise();
        label_conjuntoOriginal->raise();
        label_tamanho->raise();
        label_titulo->raise();
        label_titulo_2->raise();
        lineEdit_tamanho->raise();
        pushButton_gerar->raise();
        pushButton_ordenar->raise();
        textEdit_conjuntoOrdenado->raise();
        label_13->raise();
        label_29->raise();
        label_30->raise();

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label_16->setText(QString());
        label_9->setText(QString());
        label_25->setText(QString());
        label_13->setText(QString());
        label_28->setText(QString());
        label_4->setText(QString());
        label_titulo_2->setText(QCoreApplication::translate("MainWindow", "\342\235\244 Fila \342\235\244", nullptr));
        label_22->setText(QString());
        pushButton_gerar->setText(QCoreApplication::translate("MainWindow", "Gerar", nullptr));
        pushButton_ordenar->setText(QCoreApplication::translate("MainWindow", "Ordenar", nullptr));
        label_2->setText(QString());
        label_11->setText(QString());
        label_20->setText(QString());
        label_15->setText(QString());
        label_7->setText(QString());
        label_12->setText(QString());
        label_conjuntoOriginal->setText(QCoreApplication::translate("MainWindow", "\342\200\242 Conjunto original:", nullptr));
        label_titulo->setText(QCoreApplication::translate("MainWindow", " \342\230\206 Sistema Ordena  \342\230\206", nullptr));
        label_24->setText(QString());
        label_21->setText(QString());
        label_18->setText(QString());
        label_10->setText(QString());
        label_tamanho->setText(QCoreApplication::translate("MainWindow", "\342\236\245 Tamanho:", nullptr));
        label->setText(QString());
        label_5->setText(QString());
        label_14->setText(QString());
        label_8->setText(QString());
        label_19->setText(QString());
        label_6->setText(QString());
        label_26->setText(QString());
        label_conjuntoOrdenado->setText(QCoreApplication::translate("MainWindow", "\342\200\242 Conjunto ordenado:", nullptr));
        label_17->setText(QString());
        label_3->setText(QString());
        label_27->setText(QString());
        label_29->setText(QString());
        label_30->setText(QString());
        label_23->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
