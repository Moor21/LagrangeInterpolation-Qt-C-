/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>
#include "qcustomplot.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QCustomPlot *widget;
    QLabel *label;
    QPushButton *drawGrapBtn;
    QPushButton *restart_btn;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_3;
    QLineEdit *xLine;
    QLineEdit *yLine;
    QPushButton *coordinatesBtn;
    QWidget *layoutWidget1;
    QHBoxLayout *horizontalLayout;
    QLineEdit *numOfPointsLine;
    QLabel *label_2;
    QPushButton *numOfPointsBtn;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(668, 400);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color: rgb(32, 32, 32);\n"
"border-radius: 10px;"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        widget = new QCustomPlot(centralwidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(280, 20, 371, 321));
        widget->setStyleSheet(QString::fromUtf8("background-color: rgb(32, 32, 32);\n"
"border-radius: 10px;"));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 10, 261, 31));
        label->setStyleSheet(QString::fromUtf8("color: white;\n"
"\n"
"font: 700 20pt \"Terminal\";"));
        drawGrapBtn = new QPushButton(centralwidget);
        drawGrapBtn->setObjectName("drawGrapBtn");
        drawGrapBtn->setGeometry(QRect(20, 300, 91, 31));
        drawGrapBtn->setStyleSheet(QString::fromUtf8("font: 500 14pt \"Tahoma\";\n"
"border: 1px solid rgb(184 , 184,184);\n"
"background-color:rgb(92, 92, 92);\n"
"color: white;\n"
"border-radius: 8px;\n"
""));
        restart_btn = new QPushButton(centralwidget);
        restart_btn->setObjectName("restart_btn");
        restart_btn->setGeometry(QRect(170, 300, 81, 31));
        restart_btn->setStyleSheet(QString::fromUtf8("font: 500 14pt \"Tahoma\";\n"
"border: 1px solid rgb(184 , 184,184);\n"
"background-color:rgb(92, 92, 92);\n"
"color: white;\n"
"border-radius: 8px;\n"
""));
        layoutWidget = new QWidget(centralwidget);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(20, 170, 229, 70));
        horizontalLayout_2 = new QHBoxLayout(layoutWidget);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        label_3 = new QLabel(layoutWidget);
        label_3->setObjectName("label_3");
        label_3->setMaximumSize(QSize(16777215, 39));
        label_3->setStyleSheet(QString::fromUtf8("color: white;\n"
"font-family: ;\n"
"font: 15pt \"Source Code Pro\";\n"
""));

        horizontalLayout_2->addWidget(label_3);

        xLine = new QLineEdit(layoutWidget);
        xLine->setObjectName("xLine");
        xLine->setStyleSheet(QString::fromUtf8("font-family: terminal;\n"
"border: 1px solid rgb(92, 92, 92);\n"
"color: white;\n"
"background-color: rgb(25, 25, 25);\n"
"border-radius: 8px;"));

        horizontalLayout_2->addWidget(xLine);

        yLine = new QLineEdit(layoutWidget);
        yLine->setObjectName("yLine");
        yLine->setStyleSheet(QString::fromUtf8("font-family: terminal;\n"
"border: 1px solid rgb(92, 92, 92);\n"
"color: white;\n"
"background-color: rgb(25, 25, 25);\n"
"border-radius: 8px;"));

        horizontalLayout_2->addWidget(yLine);

        coordinatesBtn = new QPushButton(centralwidget);
        coordinatesBtn->setObjectName("coordinatesBtn");
        coordinatesBtn->setGeometry(QRect(20, 250, 229, 31));
        coordinatesBtn->setStyleSheet(QString::fromUtf8("font: 14pt \"Microsoft New Tai Lue\";\n"
"border: 1px solid rgb(92, 92, 92);\n"
"color: white;\n"
"background-color: rgb(25, 25, 25);\n"
"border-radius: 8px;\n"
"height: 60px;"));
        layoutWidget1 = new QWidget(centralwidget);
        layoutWidget1->setObjectName("layoutWidget1");
        layoutWidget1->setGeometry(QRect(20, 60, 229, 61));
        horizontalLayout = new QHBoxLayout(layoutWidget1);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        numOfPointsLine = new QLineEdit(layoutWidget1);
        numOfPointsLine->setObjectName("numOfPointsLine");
        numOfPointsLine->setMinimumSize(QSize(70, 0));
        numOfPointsLine->setStyleSheet(QString::fromUtf8("font-family: terminal;\n"
"border: 1px solid rgb(92, 92, 92);\n"
"color: white;\n"
"background-color: rgb(25, 25, 25);\n"
"border-radius: 8px;"));

        horizontalLayout->addWidget(numOfPointsLine);

        label_2 = new QLabel(layoutWidget1);
        label_2->setObjectName("label_2");
        label_2->setMaximumSize(QSize(16777215, 39));
        label_2->setStyleSheet(QString::fromUtf8("color: white;\n"
"font-family: ;\n"
"font: 15pt \"Source Code Pro\";\n"
""));

        horizontalLayout->addWidget(label_2);

        numOfPointsBtn = new QPushButton(centralwidget);
        numOfPointsBtn->setObjectName("numOfPointsBtn");
        numOfPointsBtn->setGeometry(QRect(20, 130, 231, 31));
        numOfPointsBtn->setStyleSheet(QString::fromUtf8("font: 14pt \"Microsoft New Tai Lue\";\n"
"border: 1px solid rgb(92, 92, 92);\n"
"color: white;\n"
"background-color: rgb(25, 25, 25);\n"
"border-radius: 8px;"));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 668, 18));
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
        label->setText(QCoreApplication::translate("MainWindow", "Lagrange Interpolation", nullptr));
        drawGrapBtn->setText(QCoreApplication::translate("MainWindow", "DrawGraph", nullptr));
        restart_btn->setText(QCoreApplication::translate("MainWindow", "New", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "X | Y", nullptr));
        coordinatesBtn->setText(QCoreApplication::translate("MainWindow", "enter", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Number of Points ", nullptr));
        numOfPointsBtn->setText(QCoreApplication::translate("MainWindow", "enter", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
