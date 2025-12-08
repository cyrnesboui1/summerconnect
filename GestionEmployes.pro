QT += core gui sql widgets printsupport charts

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++11

TARGET = GestionEmployes
TEMPLATE = app

SOURCES += \
    main.cpp \
    mainwindow.cpp \
    connection.cpp \
    employe.cpp

HEADERS += \
    mainwindow.h \
    connection.h \
    employe.h

FORMS += \
    mainwindow.ui

CONFIG += debug
CONFIG += console
