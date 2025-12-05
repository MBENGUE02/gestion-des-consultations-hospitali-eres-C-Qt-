/********************************************************************************
** Form generated from reading UI file 'consultation.ui'
**
** Created by: Qt User Interface Compiler version 6.8.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CONSULTATION_H
#define UI_CONSULTATION_H

#include <QtCore/QDate>
#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_consultation
{
public:
    QListWidget *listWidget;
    QLabel *label_3;
    QFrame *line;
    QLineEdit *num_cslt;
    QComboBox *num_patient;
    QDateEdit *date_cslt;
    QLineEdit *motif_cslt;
    QPushButton *pushButton;
    QPushButton *save_btn;
    QLabel *label;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QLabel *label_9;
    QGroupBox *groupBox;
    QComboBox *mat_medecin;

    void setupUi(QDialog *consultation)
    {
        if (consultation->objectName().isEmpty())
            consultation->setObjectName("consultation");
        consultation->resize(460, 532);
        consultation->setMinimumSize(QSize(460, 532));
        consultation->setMaximumSize(QSize(430, 532));
        QIcon icon(QIcon::fromTheme(QIcon::ThemeIcon::FormatJustifyLeft));
        consultation->setWindowIcon(icon);
        consultation->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"background-color: rgb(234, 255, 222);"));
        listWidget = new QListWidget(consultation);
        listWidget->setObjectName("listWidget");
        listWidget->setGeometry(QRect(40, 400, 351, 71));
        listWidget->setStyleSheet(QString::fromUtf8("QListWidget{\n"
"	border-radius : 5px;	\n"
"	background : none;\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	border: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}\n"
"QListWidget:Hover{\n"
"	background-color: rgb(255, 255, 255);\n"
"	border-radius : 5px;	\n"
"	border: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}"));
        listWidget->setSelectionMode(QAbstractItemView::SelectionMode::MultiSelection);
        label_3 = new QLabel(consultation);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(90, 20, 251, 20));
        label_3->setStyleSheet(QString::fromUtf8("font:700 12pt \"Segoe MDL2 Assets\";\n"
"color: rgba(0, 101, 		22, 	255);\n"
"background-color: none;"));
        line = new QFrame(consultation);
        line->setObjectName("line");
        line->setGeometry(QRect(30, 40, 371, 20));
        line->setStyleSheet(QString::fromUtf8("background-color: none;"));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        num_cslt = new QLineEdit(consultation);
        num_cslt->setObjectName("num_cslt");
        num_cslt->setGeometry(QRect(40, 100, 351, 22));
        num_cslt->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"	border-radius : 5px;	\n"
"	background : none;\n"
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
        num_patient = new QComboBox(consultation);
        num_patient->setObjectName("num_patient");
        num_patient->setGeometry(QRect(40, 160, 351, 22));
        num_patient->setStyleSheet(QString::fromUtf8("QComboBox{\n"
"	border-radius : 5px;	\n"
"	border:none;\n"
"	background : none;\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	border-bottom: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}\n"
"QComboBox:Hover{\n"
"	background-color: rgb(255, 255, 255);\n"
"	border-radius : 5px;	\n"
"	border: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}"));
        date_cslt = new QDateEdit(consultation);
        date_cslt->setObjectName("date_cslt");
        date_cslt->setGeometry(QRect(40, 280, 349, 22));
        date_cslt->setStyleSheet(QString::fromUtf8("QDateEdit{\n"
"	border-radius : 5px;	\n"
"	border:none;\n"
"	background : none;\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	border-bottom: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}\n"
"QDateEdit:Hover{\n"
"	background-color: rgb(255, 255, 255);\n"
"	border-radius : 5px;	\n"
"	border: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}"));
        date_cslt->setDate(QDate(2000, 1, 20));
        motif_cslt = new QLineEdit(consultation);
        motif_cslt->setObjectName("motif_cslt");
        motif_cslt->setGeometry(QRect(40, 340, 351, 22));
        motif_cslt->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"	border-radius : 5px;	\n"
"	background : none;\n"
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
        pushButton = new QPushButton(consultation);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(40, 483, 151, 31));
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
        save_btn = new QPushButton(consultation);
        save_btn->setObjectName("save_btn");
        save_btn->setGeometry(QRect(230, 483, 161, 31));
        save_btn->setStyleSheet(QString::fromUtf8("QPushButton{\n"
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
        label = new QLabel(consultation);
        label->setObjectName("label");
        label->setGeometry(QRect(40, 310, 121, 21));
        label->setStyleSheet(QString::fromUtf8("font: 10pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(0, 101, 		22, 	255);\n"
"text-decoration: underline;"));
        label_4 = new QLabel(consultation);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(40, 250, 121, 21));
        label_4->setStyleSheet(QString::fromUtf8("font: 10pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(0, 101, 		22, 	255);\n"
"text-decoration: underline;"));
        label_5 = new QLabel(consultation);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(40, 370, 121, 21));
        label_5->setStyleSheet(QString::fromUtf8("font: 10pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(0, 101, 		22, 	255);\n"
"text-decoration: underline;"));
        label_6 = new QLabel(consultation);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(40, 190, 121, 21));
        label_6->setStyleSheet(QString::fromUtf8("font: 10pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(0, 101, 		22, 	255);\n"
"text-decoration: underline;"));
        label_7 = new QLabel(consultation);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(40, 130, 121, 21));
        label_7->setStyleSheet(QString::fromUtf8("font: 10pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(0, 101, 		22, 	255);\n"
"text-decoration: underline;"));
        label_9 = new QLabel(consultation);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(40, 70, 121, 21));
        label_9->setStyleSheet(QString::fromUtf8("font: 10pt \"Segoe MDL2 Assets\";\n"
"background-color:none;\n"
"color: rgba(0, 101, 		22, 	255);\n"
"text-decoration: underline;\n"
"\n"
""));
        groupBox = new QGroupBox(consultation);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(0, 0, 521, 541));
        groupBox->setStyleSheet(QString::fromUtf8("background-color: rgb(253, 255, 252);"));
        mat_medecin = new QComboBox(groupBox);
        mat_medecin->setObjectName("mat_medecin");
        mat_medecin->setGeometry(QRect(40, 220, 351, 22));
        mat_medecin->setStyleSheet(QString::fromUtf8("QComboBox{\n"
"	border-radius : 5px;	\n"
"	background : none;\n"
"	border:none;\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	border-bottom: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}\n"
"QComboBox:Hover{\n"
"	background-color: rgb(255, 255, 255);\n"
"	border-radius : 5px;	\n"
"	border: 1px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}"));
        groupBox->raise();
        listWidget->raise();
        label_3->raise();
        line->raise();
        num_cslt->raise();
        num_patient->raise();
        date_cslt->raise();
        motif_cslt->raise();
        pushButton->raise();
        save_btn->raise();
        label->raise();
        label_4->raise();
        label_5->raise();
        label_6->raise();
        label_7->raise();
        label_9->raise();

        retranslateUi(consultation);
        QObject::connect(pushButton, &QPushButton::clicked, consultation, qOverload<>(&QDialog::hide));

        QMetaObject::connectSlotsByName(consultation);
    } // setupUi

    void retranslateUi(QDialog *consultation)
    {
        consultation->setWindowTitle(QCoreApplication::translate("consultation", "Consultation", nullptr));
        label_3->setText(QCoreApplication::translate("consultation", "AJOUT D'UNE CONSULTATION", nullptr));
        num_cslt->setPlaceholderText(QCoreApplication::translate("consultation", "Enter le numereo de consultation", nullptr));
        num_patient->setPlaceholderText(QCoreApplication::translate("consultation", "selectionner un patient", nullptr));
        motif_cslt->setPlaceholderText(QCoreApplication::translate("consultation", "Enter les motifs de consultation", nullptr));
        pushButton->setText(QCoreApplication::translate("consultation", "Annuler", nullptr));
        save_btn->setText(QCoreApplication::translate("consultation", "Enregistrer", nullptr));
        label->setText(QCoreApplication::translate("consultation", "Motf consultation  :", nullptr));
        label_4->setText(QCoreApplication::translate("consultation", "Date consultation :", nullptr));
        label_5->setText(QCoreApplication::translate("consultation", "Medicaments  :", nullptr));
        label_6->setText(QCoreApplication::translate("consultation", "Matricule medecin :", nullptr));
        label_7->setText(QCoreApplication::translate("consultation", "Num_ss patient :", nullptr));
        label_9->setText(QCoreApplication::translate("consultation", "Num consultation :", nullptr));
        groupBox->setTitle(QString());
        mat_medecin->setPlaceholderText(QCoreApplication::translate("consultation", "Selctionner un medcin", nullptr));
    } // retranslateUi

};

namespace Ui {
    class consultation: public Ui_consultation {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CONSULTATION_H
