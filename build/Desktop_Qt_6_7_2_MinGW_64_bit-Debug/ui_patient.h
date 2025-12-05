/********************************************************************************
** Form generated from reading UI file 'patient.ui'
**
** Created by: Qt User Interface Compiler version 6.7.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PATIENT_H
#define UI_PATIENT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_Patient
{
public:
    QLabel *label_3;
    QFrame *line;
    QGroupBox *groupBox;
    QPushButton *savePatient;
    QPushButton *pushButton;
    QLineEdit *lineEdit;
    QLabel *label;
    QLabel *label_2;
    QLineEdit *lineEdit_2;

    void setupUi(QDialog *Patient)
    {
        if (Patient->objectName().isEmpty())
            Patient->setObjectName("Patient");
        Patient->resize(465, 460);
        Patient->setMinimumSize(QSize(450, 460));
        Patient->setMaximumSize(QSize(465, 460));
        Patient->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"background-color: rgb(234, 255, 222);"));
        label_3 = new QLabel(Patient);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(130, 50, 181, 20));
        label_3->setStyleSheet(QString::fromUtf8("font:700 12pt \"Segoe MDL2 Assets\";\n"
"color: rgba(0, 101, 		22, 	255);\n"
"background-color: none;"));
        line = new QFrame(Patient);
        line->setObjectName("line");
        line->setGeometry(QRect(37, 80, 361, 20));
        line->setStyleSheet(QString::fromUtf8("background-color: none;"));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        groupBox = new QGroupBox(Patient);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(0, 0, 471, 461));
        groupBox->setStyleSheet(QString::fromUtf8("background-color: rgb(253, 255, 252);"));
        savePatient = new QPushButton(groupBox);
        savePatient->setObjectName("savePatient");
        savePatient->setGeometry(QRect(250, 360, 171, 41));
        savePatient->setStyleSheet(QString::fromUtf8("QPushButton{\n"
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
        pushButton = new QPushButton(groupBox);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(50, 360, 171, 41));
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
        lineEdit = new QLineEdit(groupBox);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setGeometry(QRect(50, 150, 371, 41));
        lineEdit->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"	border-radius : 5px;	\n"
"	border:none;\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	border-bottom: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}\n"
"QLineEdit:Hover{\n"
"	background-color: rgb(255, 255, 255);\n"
"	border-radius : 5px;	\n"
"	border: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}"));
        label = new QLabel(groupBox);
        label->setObjectName("label");
        label->setGeometry(QRect(50, 120, 91, 21));
        label->setStyleSheet(QString::fromUtf8("font: 10.5pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(0, 101, 		22, 	255);\n"
"text-decoration: underline;\n"
"\n"
""));
        label_2 = new QLabel(groupBox);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(50, 220, 111, 31));
        label_2->setStyleSheet(QString::fromUtf8("font: 10.5pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(1, 101, 		22, 	255);\n"
"text-decoration: underline;"));
        lineEdit_2 = new QLineEdit(groupBox);
        lineEdit_2->setObjectName("lineEdit_2");
        lineEdit_2->setGeometry(QRect(50, 260, 371, 41));
        lineEdit_2->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"	border-radius : 5px;	\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	border:none;\n"
"	border-bottom: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}\n"
"QLineEdit:Hover{\n"
"		background-color: rgb(255, 255, 255);\n"
"	border-radius : 5px;	\n"
"	border: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}"));
        groupBox->raise();
        label_3->raise();
        line->raise();

        retranslateUi(Patient);
        QObject::connect(pushButton, &QPushButton::clicked, Patient, qOverload<>(&QDialog::hide));

        QMetaObject::connectSlotsByName(Patient);
    } // setupUi

    void retranslateUi(QDialog *Patient)
    {
        Patient->setWindowTitle(QCoreApplication::translate("Patient", "Patient", nullptr));
        label_3->setText(QCoreApplication::translate("Patient", "AJOUT D'UN PATIENT", nullptr));
        groupBox->setTitle(QString());
        savePatient->setText(QCoreApplication::translate("Patient", "Enregistrer", nullptr));
        pushButton->setText(QCoreApplication::translate("Patient", "Annuler", nullptr));
        lineEdit->setPlaceholderText(QCoreApplication::translate("Patient", "Entrer le numero ss du patient", nullptr));
        label->setText(QCoreApplication::translate("Patient", "Numero_ss  :", nullptr));
        label_2->setText(QCoreApplication::translate("Patient", "Nom du patient  :", nullptr));
        lineEdit_2->setPlaceholderText(QCoreApplication::translate("Patient", "Entrer le nom du patient", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Patient: public Ui_Patient {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PATIENT_H
