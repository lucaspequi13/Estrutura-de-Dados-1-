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
#include <QtWidgets/QHBoxLayout>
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
    QPushButton *pushButtonMostrarDados;
    QLabel *label;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QLabel *label_2;
    QLineEdit *lineEditNomeDoArquivo;
    QLabel *label_f1_2;
    QLabel *label_img_4;
    QPushButton *pushButtonBuscarNomeArquivo;
    QTextEdit *textEdit;
    QLabel *label_3;
    QLabel *label_f1_3;
    QLabel *label_4;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(538, 654);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color: #183D3D"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        pushButtonMostrarDados = new QPushButton(centralwidget);
        pushButtonMostrarDados->setObjectName("pushButtonMostrarDados");
        pushButtonMostrarDados->setGeometry(QRect(30, 140, 181, 31));
        QFont font;
        font.setFamilies({QString::fromUtf8("Arial Black")});
        font.setPointSize(9);
        font.setBold(true);
        font.setItalic(false);
        pushButtonMostrarDados->setFont(font);
        pushButtonMostrarDados->setStyleSheet(QString::fromUtf8("font: 900 9pt \"Arial Black\";\n"
"background-color: #5C8374;\n"
"color: #F8F7F3;\n"
"border-radius: 12px;\n"
"\n"
""));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/img/imagens/view.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        pushButtonMostrarDados->setIcon(icon);
        pushButtonMostrarDados->setIconSize(QSize(18, 18));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(90, 15, 371, 51));
        label->setStyleSheet(QString::fromUtf8("font: 900 16pt \"Arial Black\";\n"
"Color: #93B1A6;\n"
"background: transparent;"));
        horizontalLayoutWidget = new QWidget(centralwidget);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(27, 97, 481, 35));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setSpacing(10);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 5, 0, 5);
        label_2 = new QLabel(horizontalLayoutWidget);
        label_2->setObjectName("label_2");
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Arial Black")});
        font1.setPointSize(11);
        font1.setBold(true);
        font1.setItalic(false);
        label_2->setFont(font1);
        label_2->setStyleSheet(QString::fromUtf8("font: 900 11pt \"Arial Black\";\n"
"color: #93B1A6;"));

        horizontalLayout->addWidget(label_2);

        lineEditNomeDoArquivo = new QLineEdit(horizontalLayoutWidget);
        lineEditNomeDoArquivo->setObjectName("lineEditNomeDoArquivo");
        lineEditNomeDoArquivo->setEnabled(false);
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Arial")});
        font2.setPointSize(9);
        font2.setBold(false);
        font2.setItalic(false);
        lineEditNomeDoArquivo->setFont(font2);
        lineEditNomeDoArquivo->setStyleSheet(QString::fromUtf8("background-color: #5C8374;\n"
"border-radius: 3px;\n"
"font: 9pt \"Arial\";\n"
"color: #183D3D;"));

        horizontalLayout->addWidget(lineEditNomeDoArquivo);

        label_f1_2 = new QLabel(centralwidget);
        label_f1_2->setObjectName("label_f1_2");
        label_f1_2->setGeometry(QRect(22, 20, 61, 61));
        label_f1_2->setStyleSheet(QString::fromUtf8("background-Color: #5C8374;;\n"
"border-radius: 20px;"));
        label_f1_2->setScaledContents(true);
        label_img_4 = new QLabel(centralwidget);
        label_img_4->setObjectName("label_img_4");
        label_img_4->setGeometry(QRect(887, 10, 71, 81));
        label_img_4->setStyleSheet(QString::fromUtf8("background-Color: transparent;\n"
"border-radius: 20px;"));
        label_img_4->setScaledContents(true);
        pushButtonBuscarNomeArquivo = new QPushButton(centralwidget);
        pushButtonBuscarNomeArquivo->setObjectName("pushButtonBuscarNomeArquivo");
        pushButtonBuscarNomeArquivo->setGeometry(QRect(390, 140, 111, 25));
        pushButtonBuscarNomeArquivo->setFont(font);
        pushButtonBuscarNomeArquivo->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        pushButtonBuscarNomeArquivo->setStyleSheet(QString::fromUtf8("font: 900 9pt \"Arial Black\";\n"
"background-color: #5C8374;\n"
"color: #F8F7F3;\n"
"border-radius: 12px;\n"
"\n"
""));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/img/imagens/busca.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        pushButtonBuscarNomeArquivo->setIcon(icon1);
        pushButtonBuscarNomeArquivo->setIconSize(QSize(20, 20));
        textEdit = new QTextEdit(centralwidget);
        textEdit->setObjectName("textEdit");
        textEdit->setEnabled(true);
        textEdit->setGeometry(QRect(30, 202, 471, 431));
        textEdit->setStyleSheet(QString::fromUtf8("font: 10pt \"Arial\";\n"
"background-color: #183D3D;\n"
"color: #5C8374;\n"
"border-radius: 12px;\n"
"\n"
""));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(90, 34, 421, 51));
        label_3->setStyleSheet(QString::fromUtf8("font: 900 12pt \"Arial Black\";\n"
"Color: #5C8374;\n"
"background: transparent;"));
        label_f1_3 = new QLabel(centralwidget);
        label_f1_3->setObjectName("label_f1_3");
        label_f1_3->setGeometry(QRect(32, 30, 41, 41));
        label_f1_3->setStyleSheet(QString::fromUtf8("background-Color: #5C8374;;\n"
"border-radius: 20px;"));
        label_f1_3->setPixmap(QPixmap(QString::fromUtf8(":/img/imagens/arvore.png")));
        label_f1_3->setScaledContents(true);
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(24, 162, 481, 51));
        label_4->setStyleSheet(QString::fromUtf8("font: 900 12pt \"Arial Black\";\n"
"Color: #5C8374;\n"
"background: transparent;"));
        MainWindow->setCentralWidget(centralwidget);
        label_4->raise();
        pushButtonMostrarDados->raise();
        label->raise();
        horizontalLayoutWidget->raise();
        label_f1_2->raise();
        label_img_4->raise();
        pushButtonBuscarNomeArquivo->raise();
        textEdit->raise();
        label_3->raise();
        label_f1_3->raise();

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        pushButtonMostrarDados->setText(QCoreApplication::translate("MainWindow", "  MOSTRAR DADOS", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Projeto Final", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\342\200\242 Nome do Arquivo:", nullptr));
        lineEditNomeDoArquivo->setText(QString());
        label_f1_2->setText(QString());
        label_img_4->setText(QString());
        pushButtonBuscarNomeArquivo->setText(QCoreApplication::translate("MainWindow", "BUSCAR", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Manipula\303\247\303\243o de arquivos em \303\241rvore bin\303\241ria", nullptr));
        label_f1_3->setText(QString());
        label_4->setText(QCoreApplication::translate("MainWindow", "___________________________________________________________________________________________________________", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
