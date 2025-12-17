/********************************************************************************
** Form generated from reading UI file 'mainwindowperson.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOWPERSON_H
#define UI_MAINWINDOWPERSON_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindowPerson
{
public:
    QWidget *centralwidget;
    QGraphicsView *Background;
    QPushButton *pushButtonStart;
    QPushButton *pushButtonStop;
    QPushButton *PushPerson;
    QLineEdit *lineEditAccel;
    QLabel *label;
    QLabel *label_2;
    QLineEdit *lineEditMaxSpeed;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindowPerson)
    {
        if (MainWindowPerson->objectName().isEmpty())
            MainWindowPerson->setObjectName(QString::fromUtf8("MainWindowPerson"));
        MainWindowPerson->resize(900, 600);
        centralwidget = new QWidget(MainWindowPerson);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        Background = new QGraphicsView(centralwidget);
        Background->setObjectName(QString::fromUtf8("Background"));
        Background->setGeometry(QRect(0, 70, 891, 471));
        pushButtonStart = new QPushButton(centralwidget);
        pushButtonStart->setObjectName(QString::fromUtf8("pushButtonStart"));
        pushButtonStart->setGeometry(QRect(10, 0, 100, 32));
        pushButtonStop = new QPushButton(centralwidget);
        pushButtonStop->setObjectName(QString::fromUtf8("pushButtonStop"));
        pushButtonStop->setGeometry(QRect(790, 0, 100, 32));
        PushPerson = new QPushButton(centralwidget);
        PushPerson->setObjectName(QString::fromUtf8("PushPerson"));
        PushPerson->setGeometry(QRect(70, 380, 50, 100));
        PushPerson->setFlat(true);
        lineEditAccel = new QLineEdit(centralwidget);
        lineEditAccel->setObjectName(QString::fromUtf8("lineEditAccel"));
        lineEditAccel->setGeometry(QRect(320, 5, 61, 21));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(230, 7, 81, 16));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(410, 7, 91, 16));
        lineEditMaxSpeed = new QLineEdit(centralwidget);
        lineEditMaxSpeed->setObjectName(QString::fromUtf8("lineEditMaxSpeed"));
        lineEditMaxSpeed->setGeometry(QRect(500, 5, 113, 21));
        MainWindowPerson->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindowPerson);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 900, 24));
        MainWindowPerson->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindowPerson);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindowPerson->setStatusBar(statusbar);

        retranslateUi(MainWindowPerson);

        QMetaObject::connectSlotsByName(MainWindowPerson);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindowPerson)
    {
        MainWindowPerson->setWindowTitle(QCoreApplication::translate("MainWindowPerson", "MainWindowPerson", nullptr));
        pushButtonStart->setText(QCoreApplication::translate("MainWindowPerson", "Start", nullptr));
        pushButtonStop->setText(QCoreApplication::translate("MainWindowPerson", "Stop", nullptr));
        PushPerson->setText(QString());
        lineEditAccel->setText(QCoreApplication::translate("MainWindowPerson", "1", nullptr));
        label->setText(QCoreApplication::translate("MainWindowPerson", "Acceleration", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindowPerson", "Max Speed", nullptr));
        lineEditMaxSpeed->setText(QCoreApplication::translate("MainWindowPerson", "20", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindowPerson: public Ui_MainWindowPerson {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOWPERSON_H
