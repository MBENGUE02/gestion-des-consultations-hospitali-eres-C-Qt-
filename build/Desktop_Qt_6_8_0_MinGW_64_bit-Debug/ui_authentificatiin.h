/********************************************************************************
** Form generated from reading UI file 'authentificatiin.ui'
**
** Created by: Qt User Interface Compiler version 6.8.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_AUTHENTIFICATIIN_H
#define UI_AUTHENTIFICATIIN_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Authentificatiin
{
public:
    QWidget *centralwidget;
    QLineEdit *pseudo;
    QLabel *label;
    QPushButton *pushButton;
    QLabel *titre;
    QLabel *label_2;
    QLineEdit *password;
    QLabel *label_4;
    QLabel *label_3;
    QLabel *label_5;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *Authentificatiin)
    {
        if (Authentificatiin->objectName().isEmpty())
            Authentificatiin->setObjectName("Authentificatiin");
        Authentificatiin->setEnabled(true);
        Authentificatiin->resize(614, 500);
        Authentificatiin->setMinimumSize(QSize(614, 500));
        Authentificatiin->setMaximumSize(QSize(614, 500));
        Authentificatiin->setTabletTracking(false);
        QIcon icon(QIcon::fromTheme(QIcon::ThemeIcon::SystemLockScreen));
        Authentificatiin->setWindowIcon(icon);
        Authentificatiin->setStyleSheet(QString::fromUtf8("background-color: rgb(253, 255, 252);"));
        centralwidget = new QWidget(Authentificatiin);
        centralwidget->setObjectName("centralwidget");
        pseudo = new QLineEdit(centralwidget);
        pseudo->setObjectName("pseudo");
        pseudo->setGeometry(QRect(320, 140, 251, 31));
        pseudo->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"	border-radius : 5px;	\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	border:none;\n"
"	border-bottom: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}\n"
"QLineEdit:Hover{\n"
"	background-color: rgb(255, 255, 255);\n"
"	border-radius : 5px;	\n"
"	border: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}"));
        pseudo->setMaxLength(32767);
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(320, 110, 81, 21));
        label->setStyleSheet(QString::fromUtf8("QLabel{\n"
"	width : 50 px;\n"
"	height : 20px;\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"}"));
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(320, 320, 251, 31));
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(0, 101, 		22, 	255), stop:1 rgba(255, 255, 255, 255));\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	border-radius : 5px;\n"
"	border: 0.8px solid,  green;\n"
"	border-color: rgb(7, 85, 0);	\n"
"}\n"
"QPushButton:Hover{\n"
"		border: 2px solid,  green;\n"
"		font: 11pt \"Segoe MDL2 Assets\";\n"
"}"));
        pushButton->setIcon(icon);
        titre = new QLabel(centralwidget);
        titre->setObjectName("titre");
        titre->setGeometry(QRect(370, 40, 171, 41));
        titre->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"background-color: none;\n"
"font: 900 11pt \"Segoe MDL2 Assets\";"));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(320, 210, 101, 21));
        label_2->setStyleSheet(QString::fromUtf8("font: 10pt \"Segoe MDL2 Assets\";"));
        password = new QLineEdit(centralwidget);
        password->setObjectName("password");
        password->setGeometry(QRect(320, 240, 251, 31));
        password->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"	border-radius : 5px;	\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	border:none;\n"
"	border-bottom: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}\n"
"QLineEdit:Hover{\n"
"	background-color: rgb(255, 255, 255);\n"
"	border-radius : 5px;	\n"
"	border: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}"));
        password->setEchoMode(QLineEdit::EchoMode::Password);
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(0, 0, 311, 511));
        label_4->setStyleSheet(QString::fromUtf8("background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(0, 101, 22, 255), stop:1 rgba(255, 255, 255, 255));"));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(70, 60, 161, 161));
        label_3->setContextMenuPolicy(Qt::ContextMenuPolicy::DefaultContextMenu);
        label_3->setStyleSheet(QString::fromUtf8("background-repeat : no-repeat;\n"
"background-image: url(:/icons/image/group_13936186.png);\n"
"border-radius:25px"));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(10, 240, 281, 21));
        label_5->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: none;\n"
"font: 600 11pt \"Segoe MDL2 Assets\";"));
        label_5->setTextFormat(Qt::TextFormat::AutoText);
        Authentificatiin->setCentralWidget(centralwidget);
        menubar = new QMenuBar(Authentificatiin);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 614, 22));
        Authentificatiin->setMenuBar(menubar);
        statusbar = new QStatusBar(Authentificatiin);
        statusbar->setObjectName("statusbar");
        Authentificatiin->setStatusBar(statusbar);

        retranslateUi(Authentificatiin);

        QMetaObject::connectSlotsByName(Authentificatiin);
    } // setupUi

    void retranslateUi(QMainWindow *Authentificatiin)
    {
        Authentificatiin->setWindowTitle(QCoreApplication::translate("Authentificatiin", "Authentificatiin", nullptr));
#if QT_CONFIG(whatsthis)
        pseudo->setWhatsThis(QString());
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(accessibility)
        pseudo->setAccessibleName(QString());
#endif // QT_CONFIG(accessibility)
#if QT_CONFIG(accessibility)
        pseudo->setAccessibleDescription(QString());
#endif // QT_CONFIG(accessibility)
        pseudo->setInputMask(QString());
        pseudo->setPlaceholderText(QCoreApplication::translate("Authentificatiin", "peudo", nullptr));
        label->setText(QCoreApplication::translate("Authentificatiin", "PSEUDO  :", nullptr));
        pushButton->setText(QCoreApplication::translate("Authentificatiin", "Connexion", nullptr));
        titre->setText(QCoreApplication::translate("Authentificatiin", "Welcome back Admin !", nullptr));
        label_2->setText(QCoreApplication::translate("Authentificatiin", "MOT DE PASSE  :", nullptr));
        password->setPlaceholderText(QCoreApplication::translate("Authentificatiin", "password", nullptr));
        label_4->setText(QString());
        label_3->setText(QString());
        label_5->setText(QCoreApplication::translate("Authentificatiin", "Systeme de gestion des consultations", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Authentificatiin: public Ui_Authentificatiin {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_AUTHENTIFICATIIN_H
