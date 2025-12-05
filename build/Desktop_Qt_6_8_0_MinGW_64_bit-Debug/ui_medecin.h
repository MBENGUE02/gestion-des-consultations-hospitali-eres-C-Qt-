/********************************************************************************
** Form generated from reading UI file 'medecin.ui'
**
** Created by: Qt User Interface Compiler version 6.8.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MEDECIN_H
#define UI_MEDECIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_medecin
{
public:
    QLabel *label_4;
    QLineEdit *medecin_mat;
    QLabel *label;
    QLineEdit *medecin_nom;
    QLabel *label_2;
    QPushButton *pushButton;
    QPushButton *add_medecin;
    QFrame *line;
    QGroupBox *groupBox;

    void setupUi(QDialog *medecin)
    {
        if (medecin->objectName().isEmpty())
            medecin->setObjectName("medecin");
        medecin->resize(465, 453);
        medecin->setMinimumSize(QSize(465, 453));
        medecin->setMaximumSize(QSize(465, 453));
        medecin->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"background-color: rgb(234, 255, 222);"));
        label_4 = new QLabel(medecin);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(130, 70, 181, 20));
        label_4->setStyleSheet(QString::fromUtf8("font:700 12pt \"Segoe MDL2 Assets\";\n"
"color: rgba(0, 101, 		22, 	255);\n"
"background-color: none;"));
        medecin_mat = new QLineEdit(medecin);
        medecin_mat->setObjectName("medecin_mat");
        medecin_mat->setGeometry(QRect(40, 200, 371, 41));
        medecin_mat->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"	border-radius : 5px;	\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	border:none;\n"
"	background : none;\n"
"	border-bottom: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}\n"
"QLineEdit:Hover{\n"
"	background-color: rgb(255, 255, 255);\n"
"	border-radius : 5px;	\n"
"	border: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}"));
        label = new QLabel(medecin);
        label->setObjectName("label");
        label->setGeometry(QRect(40, 170, 71, 21));
        label->setStyleSheet(QString::fromUtf8("font: 10.5pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(0, 101, 		22, 	255);\n"
"text-decoration: underline;\n"
"\n"
""));
        medecin_nom = new QLineEdit(medecin);
        medecin_nom->setObjectName("medecin_nom");
        medecin_nom->setGeometry(QRect(40, 290, 381, 41));
        medecin_nom->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"	border-radius : 5px;	\n"
"	border:none;\n"
"	background : none;\n"
"	border-bottom: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"}\n"
"QLineEdit:Hover{\n"
"	background-color: rgb(255, 255, 255);\n"
"	border-radius : 5px;	\n"
"	border: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}"));
        label_2 = new QLabel(medecin);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(40, 260, 41, 21));
        label_2->setStyleSheet(QString::fromUtf8("font: 10.5pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(0, 101, 		22, 	255);\n"
"text-decoration: underline;\n"
"\n"
""));
        pushButton = new QPushButton(medecin);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(40, 380, 171, 41));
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
        add_medecin = new QPushButton(medecin);
        add_medecin->setObjectName("add_medecin");
        add_medecin->setGeometry(QRect(260, 380, 161, 41));
        add_medecin->setStyleSheet(QString::fromUtf8("QPushButton{\n"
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
        line = new QFrame(medecin);
        line->setObjectName("line");
        line->setGeometry(QRect(50, 110, 361, 20));
        line->setStyleSheet(QString::fromUtf8("background-color: none;"));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        groupBox = new QGroupBox(medecin);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(0, 0, 471, 461));
        groupBox->setStyleSheet(QString::fromUtf8("background-color: rgb(253, 255, 252);"));
        groupBox->raise();
        label_4->raise();
        medecin_mat->raise();
        label->raise();
        medecin_nom->raise();
        label_2->raise();
        pushButton->raise();
        add_medecin->raise();
        line->raise();

        retranslateUi(medecin);
        QObject::connect(pushButton, &QPushButton::clicked, medecin, qOverload<>(&QDialog::hide));

        QMetaObject::connectSlotsByName(medecin);
    } // setupUi

    void retranslateUi(QDialog *medecin)
    {
        medecin->setWindowTitle(QCoreApplication::translate("medecin", "Medecin", nullptr));
        label_4->setText(QCoreApplication::translate("medecin", "AJOUT D'UN MEDECIN", nullptr));
        medecin_mat->setPlaceholderText(QCoreApplication::translate("medecin", "Enter le matricule du medecin", nullptr));
        label->setText(QCoreApplication::translate("medecin", "Matricule :", nullptr));
        medecin_nom->setPlaceholderText(QCoreApplication::translate("medecin", "Enter le nom du medcin", nullptr));
        label_2->setText(QCoreApplication::translate("medecin", "Nom :", nullptr));
        pushButton->setText(QCoreApplication::translate("medecin", "Annuler", nullptr));
        add_medecin->setText(QCoreApplication::translate("medecin", "Enregistrer", nullptr));
        groupBox->setTitle(QString());
    } // retranslateUi

};

namespace Ui {
    class medecin: public Ui_medecin {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MEDECIN_H
