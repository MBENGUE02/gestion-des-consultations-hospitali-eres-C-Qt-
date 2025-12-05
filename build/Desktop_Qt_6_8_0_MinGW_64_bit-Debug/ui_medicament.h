/********************************************************************************
** Form generated from reading UI file 'medicament.ui'
**
** Created by: Qt User Interface Compiler version 6.8.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MEDICAMENT_H
#define UI_MEDICAMENT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_medicament
{
public:
    QGroupBox *groupBox;
    QLineEdit *code_input;
    QLineEdit *libelle_input;
    QLineEdit *indication_input;
    QLineEdit *posologie_input;
    QPushButton *save_medic;
    QPushButton *pushButton;
    QFrame *line;
    QLabel *label_4;
    QLabel *label;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QLabel *label_2;
    QLabel *label_3;

    void setupUi(QDialog *medicament)
    {
        if (medicament->objectName().isEmpty())
            medicament->setObjectName("medicament");
        medicament->resize(456, 460);
        medicament->setMinimumSize(QSize(456, 460));
        medicament->setMaximumSize(QSize(456, 460));
        medicament->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"background-color: rgb(234, 255, 222);"));
        groupBox = new QGroupBox(medicament);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(0, -10, 461, 471));
        groupBox->setStyleSheet(QString::fromUtf8("background-color: rgb(253, 255, 252);"));
        code_input = new QLineEdit(groupBox);
        code_input->setObjectName("code_input");
        code_input->setGeometry(QRect(50, 130, 351, 22));
        code_input->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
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
        libelle_input = new QLineEdit(groupBox);
        libelle_input->setObjectName("libelle_input");
        libelle_input->setGeometry(QRect(50, 200, 351, 22));
        libelle_input->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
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
        indication_input = new QLineEdit(groupBox);
        indication_input->setObjectName("indication_input");
        indication_input->setGeometry(QRect(50, 270, 351, 22));
        indication_input->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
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
        posologie_input = new QLineEdit(groupBox);
        posologie_input->setObjectName("posologie_input");
        posologie_input->setGeometry(QRect(50, 340, 351, 22));
        posologie_input->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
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
        save_medic = new QPushButton(groupBox);
        save_medic->setObjectName("save_medic");
        save_medic->setGeometry(QRect(240, 403, 172, 31));
        save_medic->setStyleSheet(QString::fromUtf8("QPushButton{\n"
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
        pushButton->setGeometry(QRect(50, 403, 171, 31));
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
        line = new QFrame(groupBox);
        line->setObjectName("line");
        line->setGeometry(QRect(50, 60, 361, 20));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        label_4 = new QLabel(groupBox);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(110, 30, 221, 20));
        label_4->setStyleSheet(QString::fromUtf8("font:700 12pt \"Segoe MDL2 Assets\";\n"
"color: rgba(0, 101, 		22, 	255);"));
        label = new QLabel(groupBox);
        label->setObjectName("label");
        label->setGeometry(QRect(50, 100, 71, 21));
        label->setStyleSheet(QString::fromUtf8("font: 10.5pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(0, 101, 		22, 	255);\n"
"\n"
""));
        label_5 = new QLabel(groupBox);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(50, 170, 71, 21));
        label_5->setStyleSheet(QString::fromUtf8("font: 10.5pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(0, 101, 		22, 	255);\n"
"\n"
""));
        label_6 = new QLabel(groupBox);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(50, 240, 81, 21));
        label_6->setStyleSheet(QString::fromUtf8("font: 10.5pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(0, 101, 		22, 	255);\n"
"\n"
""));
        label_7 = new QLabel(groupBox);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(50, 310, 71, 21));
        label_7->setStyleSheet(QString::fromUtf8("font: 10.5pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(0, 101, 		22, 	255);\n"
"\n"
""));
        label_2 = new QLabel(medicament);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(350, 460, 71, 21));
        label_2->setStyleSheet(QString::fromUtf8("font: 10.5pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(0, 101, 		22, 	255);\n"
"\n"
""));
        label_3 = new QLabel(medicament);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(350, 460, 71, 21));
        label_3->setStyleSheet(QString::fromUtf8("font: 10.5pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(0, 101, 		22, 	255);\n"
"\n"
""));

        retranslateUi(medicament);
        QObject::connect(pushButton, &QPushButton::clicked, medicament, qOverload<>(&QDialog::hide));

        QMetaObject::connectSlotsByName(medicament);
    } // setupUi

    void retranslateUi(QDialog *medicament)
    {
        medicament->setWindowTitle(QCoreApplication::translate("medicament", "Medicament", nullptr));
        groupBox->setTitle(QString());
        code_input->setPlaceholderText(QCoreApplication::translate("medicament", "Entrer le code medicament", nullptr));
        libelle_input->setPlaceholderText(QCoreApplication::translate("medicament", "Entrer le libelle", nullptr));
        indication_input->setPlaceholderText(QCoreApplication::translate("medicament", "Entrer les indications", nullptr));
        posologie_input->setPlaceholderText(QCoreApplication::translate("medicament", "Entrer la posologie", nullptr));
        save_medic->setText(QCoreApplication::translate("medicament", "Enregistrer", nullptr));
        pushButton->setText(QCoreApplication::translate("medicament", "Annuler", nullptr));
        label_4->setText(QCoreApplication::translate("medicament", "AJOUT D'UN MEDICAMENT", nullptr));
        label->setText(QCoreApplication::translate("medicament", "Code :", nullptr));
        label_5->setText(QCoreApplication::translate("medicament", "Libelle :", nullptr));
        label_6->setText(QCoreApplication::translate("medicament", "Indications :", nullptr));
        label_7->setText(QCoreApplication::translate("medicament", "Posologie :", nullptr));
        label_2->setText(QCoreApplication::translate("medicament", "Matricule :", nullptr));
        label_3->setText(QCoreApplication::translate("medicament", "Matricule :", nullptr));
    } // retranslateUi

};

namespace Ui {
    class medicament: public Ui_medicament {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MEDICAMENT_H
