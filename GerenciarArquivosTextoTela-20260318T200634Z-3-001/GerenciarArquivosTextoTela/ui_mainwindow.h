/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QPushButton *pushButtonMostrarDados;
    QTableWidget *tableWidget;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QLabel *label_2;
    QLineEdit *lineEditNomeDoArquivo;
    QPushButton *pushButtonBuscarNomeArquivo;
    QLabel *label_f1;
    QLabel *label_f1_2;
    QLabel *label_3;
    QLabel *label_4;
    QComboBox *comboBox;
    QLabel *label_img;
    QLabel *label_img_3;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_img_4;
    QLineEdit *lineEditNomeDoArquivo_2;
    QPushButton *pushButtonBuscarNomeArquivo_2;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(998, 680);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color: #373636;"));
        MainWindow->setTabShape(QTabWidget::Rounded);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(73, 23, 371, 51));
        label->setStyleSheet(QString::fromUtf8("font: 900 16pt \"Arial Black\";\n"
"Color: #15AAFF;"));
        pushButtonMostrarDados = new QPushButton(centralwidget);
        pushButtonMostrarDados->setObjectName("pushButtonMostrarDados");
        pushButtonMostrarDados->setGeometry(QRect(490, 143, 161, 21));
        QFont font;
        font.setFamilies({QString::fromUtf8("Arial Black")});
        font.setPointSize(9);
        font.setBold(true);
        font.setItalic(false);
        pushButtonMostrarDados->setFont(font);
        pushButtonMostrarDados->setStyleSheet(QString::fromUtf8("font: 900 9pt \"Arial Black\";\n"
"background-color: #15AAFF;\n"
"color: #F8F7F3;\n"
"border-radius: 9px; \n"
"\n"
""));
        pushButtonMostrarDados->setIconSize(QSize(20, 20));
        tableWidget = new QTableWidget(centralwidget);
        if (tableWidget->columnCount() < 6)
            tableWidget->setColumnCount(6);
        QBrush brush(QColor(55, 54, 54, 255));
        brush.setStyle(Qt::NoBrush);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        __qtablewidgetitem->setBackground(QColor(21, 170, 255));
        __qtablewidgetitem->setForeground(brush);
        tableWidget->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QBrush brush1(QColor(55, 54, 54, 255));
        brush1.setStyle(Qt::NoBrush);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        __qtablewidgetitem1->setBackground(QColor(21, 170, 255));
        __qtablewidgetitem1->setForeground(brush1);
        tableWidget->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QBrush brush2(QColor(55, 54, 54, 255));
        brush2.setStyle(Qt::NoBrush);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        __qtablewidgetitem2->setBackground(QColor(21, 170, 255));
        __qtablewidgetitem2->setForeground(brush2);
        tableWidget->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QBrush brush3(QColor(55, 54, 54, 255));
        brush3.setStyle(Qt::NoBrush);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        __qtablewidgetitem3->setBackground(QColor(21, 170, 255));
        __qtablewidgetitem3->setForeground(brush3);
        tableWidget->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QBrush brush4(QColor(55, 54, 54, 255));
        brush4.setStyle(Qt::NoBrush);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        __qtablewidgetitem4->setBackground(QColor(21, 170, 255));
        __qtablewidgetitem4->setForeground(brush4);
        tableWidget->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QBrush brush5(QColor(55, 54, 54, 255));
        brush5.setStyle(Qt::NoBrush);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        __qtablewidgetitem5->setBackground(QColor(21, 170, 255));
        __qtablewidgetitem5->setForeground(brush5);
        tableWidget->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        tableWidget->setObjectName("tableWidget");
        tableWidget->setEnabled(true);
        tableWidget->setGeometry(QRect(40, 220, 581, 411));
        tableWidget->setStyleSheet(QString::fromUtf8("\n"
"color: #F8F7F3;\n"
"background-color: #373636;\n"
""));
        horizontalLayoutWidget = new QWidget(centralwidget);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(10, 95, 541, 35));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setSpacing(10);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 5, 0, 5);
        label_2 = new QLabel(horizontalLayoutWidget);
        label_2->setObjectName("label_2");
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Arial Black")});
        font1.setPointSize(13);
        font1.setBold(true);
        font1.setItalic(false);
        label_2->setFont(font1);
        label_2->setStyleSheet(QString::fromUtf8("font: 900 13pt \"Arial Black\";\n"
"color: #F8F7F3;"));

        horizontalLayout->addWidget(label_2);

        lineEditNomeDoArquivo = new QLineEdit(horizontalLayoutWidget);
        lineEditNomeDoArquivo->setObjectName("lineEditNomeDoArquivo");
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Arial Black")});
        font2.setPointSize(8);
        font2.setBold(true);
        font2.setItalic(false);
        lineEditNomeDoArquivo->setFont(font2);
        lineEditNomeDoArquivo->setStyleSheet(QString::fromUtf8("background-color: #F8F7F3;\n"
"border-radius: 2px;\n"
"font: 900 8pt \"Arial Black\";\n"
"color: #373636;"));

        horizontalLayout->addWidget(lineEditNomeDoArquivo);

        pushButtonBuscarNomeArquivo = new QPushButton(centralwidget);
        pushButtonBuscarNomeArquivo->setObjectName("pushButtonBuscarNomeArquivo");
        pushButtonBuscarNomeArquivo->setGeometry(QRect(560, 100, 91, 25));
        pushButtonBuscarNomeArquivo->setFont(font);
        pushButtonBuscarNomeArquivo->setCursor(QCursor(Qt::PointingHandCursor));
        pushButtonBuscarNomeArquivo->setStyleSheet(QString::fromUtf8("font: 900 9pt \"Arial Black\";\n"
"background-color: #15AAFF;\n"
"color: #F8F7F3;\n"
"border-radius: 12px;\n"
"\n"
""));
        pushButtonBuscarNomeArquivo->setIconSize(QSize(20, 20));
        label_f1 = new QLabel(centralwidget);
        label_f1->setObjectName("label_f1");
        label_f1->setGeometry(QRect(20, 30, 41, 41));
        label_f1->setStyleSheet(QString::fromUtf8("background-color: transparent;"));
        label_f1->setPixmap(QPixmap(QString::fromUtf8("imagens/f1.png")));
        label_f1->setScaledContents(true);
        label_f1_2 = new QLabel(centralwidget);
        label_f1_2->setObjectName("label_f1_2");
        label_f1_2->setGeometry(QRect(15, 25, 51, 51));
        label_f1_2->setStyleSheet(QString::fromUtf8("background-Color: #15AAFF;\n"
"border-radius: 20px;"));
        label_f1_2->setScaledContents(true);
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(10, 160, 631, 21));
        label_3->setStyleSheet(QString::fromUtf8("font: 900 15pt \"Arial Black\";\n"
"color: #F8F7F3;\n"
"background-color: transparent;"));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(13, 140, 101, 25));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("Arial Black")});
        font3.setPointSize(10);
        font3.setBold(true);
        font3.setItalic(false);
        label_4->setFont(font3);
        label_4->setStyleSheet(QString::fromUtf8("font: 900 10pt \"Arial Black\";\n"
"color: #F8F7F3;"));
        comboBox = new QComboBox(centralwidget);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");
        comboBox->setGeometry(QRect(118, 143, 151, 20));
        comboBox->setCursor(QCursor(Qt::PointingHandCursor));
        comboBox->setLayoutDirection(Qt::RightToLeft);
        comboBox->setAutoFillBackground(false);
        comboBox->setStyleSheet(QString::fromUtf8("background-color: #F8F7F3;\n"
"color: #373636;\n"
"border-radius:8px;"));
        comboBox->setFrame(true);
        label_img = new QLabel(centralwidget);
        label_img->setObjectName("label_img");
        label_img->setGeometry(QRect(680, 155, 281, 371));
        label_img->setStyleSheet(QString::fromUtf8("background-Color: #15AAFF;\n"
"border-radius: 25px;"));
        label_img->setScaledContents(true);
        label_img_3 = new QLabel(centralwidget);
        label_img_3->setObjectName("label_img_3");
        label_img_3->setGeometry(QRect(705, 180, 231, 231));
        label_img_3->setStyleSheet(QString::fromUtf8("background-Color:white;\n"
"border-radius: 20px;"));
        label_img_3->setScaledContents(true);
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(717, 471, 161, 25));
        label_5->setFont(font3);
        label_5->setStyleSheet(QString::fromUtf8("font: 900 10pt \"Arial Black\";\n"
"color: #F8F7F3;\n"
"background-color: transparent;"));
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(708, 470, 161, 25));
        label_6->setFont(font3);
        label_6->setStyleSheet(QString::fromUtf8("font: 900 10pt \"Arial Black\";\n"
"color: #F8F7F3;\n"
"background-color: transparent;"));
        label_img_4 = new QLabel(centralwidget);
        label_img_4->setObjectName("label_img_4");
        label_img_4->setGeometry(QRect(900, 30, 71, 81));
        label_img_4->setStyleSheet(QString::fromUtf8("background-Color: transparent;\n"
"border-radius: 20px;"));
        label_img_4->setScaledContents(true);
        lineEditNomeDoArquivo_2 = new QLineEdit(centralwidget);
        lineEditNomeDoArquivo_2->setObjectName("lineEditNomeDoArquivo_2");
        lineEditNomeDoArquivo_2->setGeometry(QRect(200, 70, 350, 17));
        lineEditNomeDoArquivo_2->setFont(font2);
        lineEditNomeDoArquivo_2->setStyleSheet(QString::fromUtf8("background-color: #F8F7F3;\n"
"border-radius: 2px;\n"
"font: 900 8pt \"Arial Black\";\n"
"color: #373636;"));
        pushButtonBuscarNomeArquivo_2 = new QPushButton(centralwidget);
        pushButtonBuscarNomeArquivo_2->setObjectName("pushButtonBuscarNomeArquivo_2");
        pushButtonBuscarNomeArquivo_2->setGeometry(QRect(560, 60, 91, 25));
        pushButtonBuscarNomeArquivo_2->setFont(font);
        pushButtonBuscarNomeArquivo_2->setCursor(QCursor(Qt::PointingHandCursor));
        pushButtonBuscarNomeArquivo_2->setStyleSheet(QString::fromUtf8("font: 900 9pt \"Arial Black\";\n"
"background-color: #15AAFF;\n"
"color: #F8F7F3;\n"
"border-radius: 12px;\n"
"\n"
""));
        pushButtonBuscarNomeArquivo_2->setIconSize(QSize(20, 20));
        MainWindow->setCentralWidget(centralwidget);
        label_3->raise();
        label_f1_2->raise();
        label->raise();
        pushButtonMostrarDados->raise();
        tableWidget->raise();
        horizontalLayoutWidget->raise();
        pushButtonBuscarNomeArquivo->raise();
        label_f1->raise();
        label_4->raise();
        comboBox->raise();
        label_img->raise();
        label_img_3->raise();
        label_5->raise();
        label_6->raise();
        label_img_4->raise();
        lineEditNomeDoArquivo_2->raise();
        pushButtonBuscarNomeArquivo_2->raise();

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Sistema F\303\263rmula 1", nullptr));
        pushButtonMostrarDados->setText(QCoreApplication::translate("MainWindow", "  MOSTRAR DADOS", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidget->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "C\303\263digo", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "Nome", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "Pa\303\255s", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidget->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "Idade", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableWidget->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindow", "Equipe", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableWidget->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("MainWindow", "Motor", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\342\200\242 Nome do Arquivo:", nullptr));
        lineEditNomeDoArquivo->setText(QString());
        pushButtonBuscarNomeArquivo->setText(QCoreApplication::translate("MainWindow", "BUSCAR", nullptr));
        label_f1->setText(QString());
        label_f1_2->setText(QString());
        label_3->setText(QCoreApplication::translate("MainWindow", "________________________________________________________________________________________________________________________________________________", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "\342\200\242 Ordena\303\247\303\243o:", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("MainWindow", "C\303\263digo - crescente", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("MainWindow", "Nome - decrescente", nullptr));

        label_img->setText(QString());
        label_img_3->setText(QString());
        label_5->setText(QCoreApplication::translate("MainWindow", "\342\226\270 Lucas Correa Cardoso", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "|", nullptr));
        label_img_4->setText(QString());
        lineEditNomeDoArquivo_2->setText(QString());
        pushButtonBuscarNomeArquivo_2->setText(QCoreApplication::translate("MainWindow", "BUSCAR", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
