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
#include <QtWidgets/QFrame>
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
    QFrame *frame;
    QTextEdit *textEditSaidaInicioFim;
    QPushButton *pushButtonAcessarIni;
    QPushButton *pushButtonInserirIni;
    QLineEdit *lineEditValor;
    QTextEdit *textEditSaidaFimInicio;
    QLabel *label_3;
    QLabel *label_5;
    QLabel *label;
    QLabel *label_6;
    QPushButton *pushButtonRetirarIni;
    QLabel *label_7;
    QLabel *label_8;
    QPushButton *pushButtonInserirFim;
    QPushButton *pushButtonRetirarFim;
    QLabel *label_9;
    QLabel *label_10;
    QLabel *label_11;
    QPushButton *pushButtonAcessarFim;
    QLabel *label_13;
    QLabel *label_14;
    QLabel *label_2;
    QLabel *label_12;
    QPushButton *pushButtonRetirarPosicao;
    QPushButton *pushButtonInserirPosicao;
    QLabel *label_15;
    QLabel *label_16;
    QPushButton *pushButtonAcessarPosicao;
    QLineEdit *lineEditPosicao;
    QLabel *label_4;
    QLabel *label_17;
    QLabel *label_18;
    QLabel *label_19;
    QPushButton *pushButtonInserirOrdenado;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(844, 751);
        QFont font;
        font.setFamilies({QString::fromUtf8("Arial")});
        font.setPointSize(12);
        font.setBold(true);
        MainWindow->setFont(font);
        MainWindow->setStyleSheet(QString::fromUtf8("alternate-background-color: rgb(230, 223, 208);\n"
""));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        frame = new QFrame(centralwidget);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(100, 50, 321, 51));
        frame->setStyleSheet(QString::fromUtf8("background-color: rgb(29, 45, 24);"));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        textEditSaidaInicioFim = new QTextEdit(centralwidget);
        textEditSaidaInicioFim->setObjectName("textEditSaidaInicioFim");
        textEditSaidaInicioFim->setGeometry(QRect(20, 480, 811, 91));
        textEditSaidaInicioFim->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 237, 192);"));
        pushButtonAcessarIni = new QPushButton(centralwidget);
        pushButtonAcessarIni->setObjectName("pushButtonAcessarIni");
        pushButtonAcessarIni->setGeometry(QRect(40, 270, 111, 31));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Arial")});
        font1.setPointSize(14);
        font1.setBold(false);
        font1.setItalic(false);
        pushButtonAcessarIni->setFont(font1);
        pushButtonAcessarIni->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"font: 14pt \"Arial\";\n"
"background-color: rgb(106, 132, 97);\n"
"border-radius:10px;\n"
"\n"
"QPushButtonpressed\n"
"{\n"
"	selection-background-color: rgb(85, 255, 127);\n"
"	background-color: rgb(255, 255, 127);\n"
"	border-radius:30px;\n"
"}"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/imgs/imagens/informacoes.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        pushButtonAcessarIni->setIcon(icon);
        pushButtonInserirIni = new QPushButton(centralwidget);
        pushButtonInserirIni->setObjectName("pushButtonInserirIni");
        pushButtonInserirIni->setGeometry(QRect(40, 220, 111, 31));
        pushButtonInserirIni->setFont(font1);
        pushButtonInserirIni->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"font: 14pt \"Arial\";\n"
"background-color: rgb(106, 132, 97);\n"
"border-radius:10px;\n"
"\n"
"QPushButtonpressed\n"
"{\n"
"	selection-background-color: rgb(85, 255, 127);\n"
"	background-color: rgb(255, 255, 127);\n"
"	border-radius:30px;\n"
"}"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/imgs/imagens/mais-pequeno.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        pushButtonInserirIni->setIcon(icon1);
        lineEditValor = new QLineEdit(centralwidget);
        lineEditValor->setObjectName("lineEditValor");
        lineEditValor->setGeometry(QRect(90, 426, 101, 20));
        lineEditValor->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 239, 185);\n"
"\n"
"\n"
""));
        textEditSaidaFimInicio = new QTextEdit(centralwidget);
        textEditSaidaFimInicio->setObjectName("textEditSaidaFimInicio");
        textEditSaidaFimInicio->setGeometry(QRect(20, 610, 811, 91));
        textEditSaidaFimInicio->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 237, 192);"));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(10, 420, 821, 31));
        QFont font2;
        font2.setPointSize(8);
        font2.setBold(false);
        label_3->setFont(font2);
        label_3->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(29, 45, 24);"));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(690, 30, 121, 141));
        label_5->setStyleSheet(QString::fromUtf8("background-color: rgb(11, 11, 11);\n"
"background-color: rgb(29, 45, 24);"));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(110, 40, 321, 51));
        label->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"font: 48pt \"Arial\";\n"
"background-color: rgb(106, 132, 97);"));
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(20, 170, 161, 211));
        label_6->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 239, 185);"));
        pushButtonRetirarIni = new QPushButton(centralwidget);
        pushButtonRetirarIni->setObjectName("pushButtonRetirarIni");
        pushButtonRetirarIni->setGeometry(QRect(40, 320, 111, 31));
        pushButtonRetirarIni->setFont(font1);
        pushButtonRetirarIni->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"font: 14pt \"Arial\";\n"
"background-color: rgb(106, 132, 97);\n"
"border-radius:10px;\n"
"\n"
"QPushButtonpressed\n"
"{\n"
"	selection-background-color: rgb(85, 255, 127);\n"
"	background-color: rgb(255, 255, 127);\n"
"	border-radius:30px;\n"
"}"));
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/imgs/imagens/menos-pequeno.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        pushButtonRetirarIni->setIcon(icon2);
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(20, 170, 161, 31));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("Segoe UI")});
        font3.setPointSize(12);
        font3.setBold(false);
        font3.setItalic(false);
        label_7->setFont(font3);
        label_7->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"font: 12pt \"Segoe UI\";\n"
"background-color: rgb(106, 132, 97);"));
        label_7->setScaledContents(false);
        label_8 = new QLabel(centralwidget);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(10, 180, 161, 211));
        label_8->setStyleSheet(QString::fromUtf8("background-color: rgb(29, 45, 24);"));
        pushButtonInserirFim = new QPushButton(centralwidget);
        pushButtonInserirFim->setObjectName("pushButtonInserirFim");
        pushButtonInserirFim->setGeometry(QRect(260, 220, 111, 31));
        pushButtonInserirFim->setFont(font1);
        pushButtonInserirFim->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"font: 14pt \"Arial\";\n"
"background-color: rgb(106, 132, 97);\n"
"border-radius:10px;\n"
"\n"
"QPushButtonpressed\n"
"{\n"
"	selection-background-color: rgb(85, 255, 127);\n"
"	background-color: rgb(255, 255, 127);\n"
"	border-radius:30px;\n"
"}"));
        pushButtonInserirFim->setIcon(icon1);
        pushButtonRetirarFim = new QPushButton(centralwidget);
        pushButtonRetirarFim->setObjectName("pushButtonRetirarFim");
        pushButtonRetirarFim->setGeometry(QRect(260, 320, 111, 31));
        pushButtonRetirarFim->setFont(font1);
        pushButtonRetirarFim->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"font: 14pt \"Arial\";\n"
"background-color: rgb(106, 132, 97);\n"
"border-radius:10px;\n"
"\n"
"QPushButtonpressed\n"
"{\n"
"	selection-background-color: rgb(85, 255, 127);\n"
"	background-color: rgb(255, 255, 127);\n"
"	border-radius:30px;\n"
"}"));
        pushButtonRetirarFim->setIcon(icon2);
        label_9 = new QLabel(centralwidget);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(240, 170, 161, 211));
        label_9->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 239, 185);"));
        label_10 = new QLabel(centralwidget);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(230, 180, 161, 211));
        label_10->setStyleSheet(QString::fromUtf8("background-color: rgb(29, 45, 24);"));
        label_11 = new QLabel(centralwidget);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(240, 170, 161, 31));
        label_11->setFont(font3);
        label_11->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"font: 12pt \"Segoe UI\";\n"
"background-color: rgb(106, 132, 97);"));
        label_11->setScaledContents(false);
        pushButtonAcessarFim = new QPushButton(centralwidget);
        pushButtonAcessarFim->setObjectName("pushButtonAcessarFim");
        pushButtonAcessarFim->setGeometry(QRect(260, 270, 111, 31));
        pushButtonAcessarFim->setFont(font1);
        pushButtonAcessarFim->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"font: 14pt \"Arial\";\n"
"background-color: rgb(106, 132, 97);\n"
"border-radius:10px;\n"
"\n"
"QPushButtonpressed\n"
"{\n"
"	selection-background-color: rgb(85, 255, 127);\n"
"	background-color: rgb(255, 255, 127);\n"
"	border-radius:30px;\n"
"}"));
        pushButtonAcessarFim->setIcon(icon);
        label_13 = new QLabel(centralwidget);
        label_13->setObjectName("label_13");
        label_13->setGeometry(QRect(10, 490, 811, 91));
        label_13->setStyleSheet(QString::fromUtf8("background-color: rgb(106, 132, 97);"));
        label_14 = new QLabel(centralwidget);
        label_14->setObjectName("label_14");
        label_14->setGeometry(QRect(10, 620, 811, 91));
        label_14->setStyleSheet(QString::fromUtf8("background-color: rgb(106, 132, 97);"));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(30, 426, 51, 20));
        label_2->setStyleSheet(QString::fromUtf8("background-color: rgb(29, 45, 24);"));
        label_12 = new QLabel(centralwidget);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(460, 170, 161, 31));
        label_12->setFont(font3);
        label_12->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"font: 12pt \"Segoe UI\";\n"
"background-color: rgb(106, 132, 97);"));
        label_12->setScaledContents(false);
        pushButtonRetirarPosicao = new QPushButton(centralwidget);
        pushButtonRetirarPosicao->setObjectName("pushButtonRetirarPosicao");
        pushButtonRetirarPosicao->setGeometry(QRect(480, 320, 111, 31));
        pushButtonRetirarPosicao->setFont(font1);
        pushButtonRetirarPosicao->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"font: 14pt \"Arial\";\n"
"background-color: rgb(106, 132, 97);\n"
"border-radius:10px;\n"
"\n"
"QPushButtonpressed\n"
"{\n"
"	selection-background-color: rgb(85, 255, 127);\n"
"	background-color: rgb(255, 255, 127);\n"
"	border-radius:30px;\n"
"}"));
        pushButtonRetirarPosicao->setIcon(icon2);
        pushButtonInserirPosicao = new QPushButton(centralwidget);
        pushButtonInserirPosicao->setObjectName("pushButtonInserirPosicao");
        pushButtonInserirPosicao->setGeometry(QRect(480, 220, 111, 31));
        pushButtonInserirPosicao->setFont(font1);
        pushButtonInserirPosicao->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"font: 14pt \"Arial\";\n"
"background-color: rgb(106, 132, 97);\n"
"border-radius:10px;\n"
"\n"
"QPushButtonpressed\n"
"{\n"
"	selection-background-color: rgb(85, 255, 127);\n"
"	background-color: rgb(255, 255, 127);\n"
"	border-radius:30px;\n"
"}"));
        pushButtonInserirPosicao->setIcon(icon1);
        label_15 = new QLabel(centralwidget);
        label_15->setObjectName("label_15");
        label_15->setGeometry(QRect(450, 180, 161, 211));
        label_15->setStyleSheet(QString::fromUtf8("background-color: rgb(29, 45, 24);"));
        label_16 = new QLabel(centralwidget);
        label_16->setObjectName("label_16");
        label_16->setGeometry(QRect(460, 170, 161, 211));
        label_16->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 239, 185);"));
        pushButtonAcessarPosicao = new QPushButton(centralwidget);
        pushButtonAcessarPosicao->setObjectName("pushButtonAcessarPosicao");
        pushButtonAcessarPosicao->setGeometry(QRect(480, 270, 111, 31));
        pushButtonAcessarPosicao->setFont(font1);
        pushButtonAcessarPosicao->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"font: 14pt \"Arial\";\n"
"background-color: rgb(106, 132, 97);\n"
"border-radius:10px;\n"
"\n"
"QPushButtonpressed\n"
"{\n"
"	selection-background-color: rgb(85, 255, 127);\n"
"	background-color: rgb(255, 255, 127);\n"
"	border-radius:30px;\n"
"}"));
        pushButtonAcessarPosicao->setIcon(icon);
        lineEditPosicao = new QLineEdit(centralwidget);
        lineEditPosicao->setObjectName("lineEditPosicao");
        lineEditPosicao->setGeometry(QRect(310, 425, 101, 21));
        lineEditPosicao->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 239, 185);\n"
"\n"
"\n"
""));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(240, 420, 71, 31));
        label_4->setStyleSheet(QString::fromUtf8("background-color: rgb(29, 45, 24);"));
        label_17 = new QLabel(centralwidget);
        label_17->setObjectName("label_17");
        label_17->setGeometry(QRect(670, 220, 151, 41));
        label_17->setFont(font3);
        label_17->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"font: 12pt \"Segoe UI\";\n"
"background-color: rgb(106, 132, 97);"));
        label_17->setScaledContents(false);
        label_18 = new QLabel(centralwidget);
        label_18->setObjectName("label_18");
        label_18->setGeometry(QRect(670, 260, 151, 91));
        label_18->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 239, 185);"));
        label_19 = new QLabel(centralwidget);
        label_19->setObjectName("label_19");
        label_19->setGeometry(QRect(660, 230, 151, 131));
        label_19->setStyleSheet(QString::fromUtf8("background-color: rgb(29, 45, 24);"));
        pushButtonInserirOrdenado = new QPushButton(centralwidget);
        pushButtonInserirOrdenado->setObjectName("pushButtonInserirOrdenado");
        pushButtonInserirOrdenado->setGeometry(QRect(690, 280, 111, 41));
        pushButtonInserirOrdenado->setFont(font1);
        pushButtonInserirOrdenado->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"font: 14pt \"Arial\";\n"
"background-color: rgb(106, 132, 97);\n"
"border-radius:10px;\n"
"\n"
"QPushButtonpressed\n"
"{\n"
"	selection-background-color: rgb(85, 255, 127);\n"
"	background-color: rgb(255, 255, 127);\n"
"	border-radius:30px;\n"
"}"));
        pushButtonInserirOrdenado->setIcon(icon1);
        MainWindow->setCentralWidget(centralwidget);
        label_19->raise();
        label_15->raise();
        label_16->raise();
        label_14->raise();
        label_13->raise();
        label_10->raise();
        label_9->raise();
        label_8->raise();
        label_6->raise();
        label_5->raise();
        frame->raise();
        textEditSaidaInicioFim->raise();
        pushButtonAcessarIni->raise();
        pushButtonInserirIni->raise();
        textEditSaidaFimInicio->raise();
        label->raise();
        pushButtonRetirarIni->raise();
        label_7->raise();
        pushButtonInserirFim->raise();
        pushButtonRetirarFim->raise();
        label_11->raise();
        pushButtonAcessarFim->raise();
        label_3->raise();
        lineEditValor->raise();
        label_2->raise();
        label_12->raise();
        pushButtonRetirarPosicao->raise();
        pushButtonInserirPosicao->raise();
        pushButtonAcessarPosicao->raise();
        lineEditPosicao->raise();
        label_4->raise();
        label_17->raise();
        label_18->raise();
        pushButtonInserirOrdenado->raise();
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 844, 22));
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
        pushButtonAcessarIni->setText(QCoreApplication::translate("MainWindow", " Acessar ", nullptr));
        pushButtonInserirIni->setText(QCoreApplication::translate("MainWindow", " Inserir", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"justify\"><br/></p></body></html>", nullptr));
        label_5->setText(QString());
        label->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:36pt;\">Sistema LLDE</span></p><p align=\"center\"><span style=\" font-size:36pt;\"><br/></span></p></body></html>", nullptr));
        label_6->setText(QString());
#if QT_CONFIG(tooltip)
        pushButtonRetirarIni->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\">Retirar</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        pushButtonRetirarIni->setText(QCoreApplication::translate("MainWindow", " Retirar", nullptr));
#if QT_CONFIG(tooltip)
        label_7->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-size:12pt; font-weight:700; color:#ffffff;\">IN\303\215CIO</span></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        label_7->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">IN\303\215CIO</span></p></body></html>", nullptr));
        label_8->setText(QString());
        pushButtonInserirFim->setText(QCoreApplication::translate("MainWindow", " Inserir", nullptr));
#if QT_CONFIG(tooltip)
        pushButtonRetirarFim->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\">Retirar</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        pushButtonRetirarFim->setText(QCoreApplication::translate("MainWindow", " Retirar", nullptr));
        label_9->setText(QString());
        label_10->setText(QString());
#if QT_CONFIG(tooltip)
        label_11->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-size:12pt; font-weight:700; color:#ffffff;\">IN\303\215CIO</span></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        label_11->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">FIM</span></p></body></html>", nullptr));
        pushButtonAcessarFim->setText(QCoreApplication::translate("MainWindow", " Acessar ", nullptr));
        label_13->setText(QString());
        label_14->setText(QString());
        label_2->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-size:11pt; font-weight:700; color:#ffffff;\">VALOR</span></p></body></html>", nullptr));
#if QT_CONFIG(tooltip)
        label_12->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-size:12pt; font-weight:700; color:#ffffff;\">IN\303\215CIO</span></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        label_12->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">POSI\303\207\303\203O</span></p></body></html>", nullptr));
#if QT_CONFIG(tooltip)
        pushButtonRetirarPosicao->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\">Retirar</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        pushButtonRetirarPosicao->setText(QCoreApplication::translate("MainWindow", " Retirar", nullptr));
        pushButtonInserirPosicao->setText(QCoreApplication::translate("MainWindow", " Inserir", nullptr));
        label_15->setText(QString());
        label_16->setText(QString());
        pushButtonAcessarPosicao->setText(QCoreApplication::translate("MainWindow", " Acessar ", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-size:11pt; font-weight:700; color:#ffffff;\">POSI\303\207\303\203O</span></p></body></html>", nullptr));
#if QT_CONFIG(tooltip)
        label_17->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-size:12pt; font-weight:700; color:#ffffff;\">IN\303\215CIO</span></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        label_17->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\">ORDENADO</p></body></html>", nullptr));
        label_18->setText(QString());
        label_19->setText(QString());
        pushButtonInserirOrdenado->setText(QCoreApplication::translate("MainWindow", " Inserir", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
