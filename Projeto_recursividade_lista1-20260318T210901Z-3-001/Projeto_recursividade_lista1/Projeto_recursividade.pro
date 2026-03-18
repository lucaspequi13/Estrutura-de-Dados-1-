QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    exercicio01.cpp \
    exercicio02.cpp \
    exercicio03.cpp \
    exercicio04.cpp \
    exercicio05.cpp \
    exercicio06.cpp \
    main.cpp \
    mainwindow.cpp

HEADERS += \
    exercicio01.h \
    exercicio02.h \
    exercicio03.h \
    exercicio04.h \
    exercicio05.h \
    exercicio06.h \
    mainwindow.h

FORMS += \
    mainwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
