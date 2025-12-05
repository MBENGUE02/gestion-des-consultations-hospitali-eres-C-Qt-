/********************************************************************************
** Form generated from reading UI file 'detailconsult.ui'
**
** Created by: Qt User Interface Compiler version 6.8.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DETAILCONSULT_H
#define UI_DETAILCONSULT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_detailConsult
{
public:
    QGroupBox *horizontalGroupBox_3;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_5;
    QLabel *mat_medecin;
    QGroupBox *verticalGroupBox;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_9;
    QLabel *num_consult;
    QHBoxLayout *horizontalLayout_7;
    QLabel *label_10;
    QLabel *num_patient;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QLabel *nom_patient;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_8;
    QLabel *date_consult;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_11;
    QLabel *motif_consult;
    QGroupBox *horizontalGroupBox_4;
    QHBoxLayout *horizontalLayout_8;
    QLabel *label_6;
    QLabel *nom_medecin;
    QGroupBox *groupBox;
    QFrame *line;
    QLabel *label_3;
    QLabel *label_13;
    QListWidget *liste_medic;

    void setupUi(QDialog *detailConsult)
    {
        if (detailConsult->objectName().isEmpty())
            detailConsult->setObjectName("detailConsult");
        detailConsult->resize(516, 589);
        detailConsult->setMinimumSize(QSize(516, 589));
        detailConsult->setMaximumSize(QSize(516, 589));
        detailConsult->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"background-color: rgb(234, 255, 222);"));
        horizontalGroupBox_3 = new QGroupBox(detailConsult);
        horizontalGroupBox_3->setObjectName("horizontalGroupBox_3");
        horizontalGroupBox_3->setGeometry(QRect(260, 110, 241, 41));
        horizontalGroupBox_3->setStyleSheet(QString::fromUtf8("background : none;\n"
"border : none;"));
        horizontalLayout_3 = new QHBoxLayout(horizontalGroupBox_3);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        label_5 = new QLabel(horizontalGroupBox_3);
        label_5->setObjectName("label_5");
        label_5->setStyleSheet(QString::fromUtf8("font: 700 9pt \"Segoe MDL2 Assets\";\n"
"background-color: none;"));

        horizontalLayout_3->addWidget(label_5);

        mat_medecin = new QLabel(horizontalGroupBox_3);
        mat_medecin->setObjectName("mat_medecin");
        mat_medecin->setStyleSheet(QString::fromUtf8("background-color: none;\n"
"font: 10pt \"Segoe MDL2 Assets\";"));

        horizontalLayout_3->addWidget(mat_medecin);

        verticalGroupBox = new QGroupBox(detailConsult);
        verticalGroupBox->setObjectName("verticalGroupBox");
        verticalGroupBox->setGeometry(QRect(20, 210, 361, 211));
        verticalGroupBox->setStyleSheet(QString::fromUtf8("background : none;\n"
"border : none;"));
        verticalLayout = new QVBoxLayout(verticalGroupBox);
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        label_9 = new QLabel(verticalGroupBox);
        label_9->setObjectName("label_9");
        label_9->setStyleSheet(QString::fromUtf8("font: 700 9pt \"Segoe MDL2 Assets\";\n"
"background-color: none;"));

        horizontalLayout_5->addWidget(label_9);

        num_consult = new QLabel(verticalGroupBox);
        num_consult->setObjectName("num_consult");
        num_consult->setStyleSheet(QString::fromUtf8("background-color: none;\n"
"font: 10pt \"Segoe MDL2 Assets\";"));

        horizontalLayout_5->addWidget(num_consult);


        verticalLayout->addLayout(horizontalLayout_5);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        label_10 = new QLabel(verticalGroupBox);
        label_10->setObjectName("label_10");
        label_10->setStyleSheet(QString::fromUtf8("font: 700 9pt \"Segoe MDL2 Assets\";\n"
"background-color: none;"));

        horizontalLayout_7->addWidget(label_10);

        num_patient = new QLabel(verticalGroupBox);
        num_patient->setObjectName("num_patient");
        num_patient->setStyleSheet(QString::fromUtf8("background-color: none;\n"
"font: 10pt \"Segoe MDL2 Assets\";"));

        horizontalLayout_7->addWidget(num_patient);


        verticalLayout->addLayout(horizontalLayout_7);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        label = new QLabel(verticalGroupBox);
        label->setObjectName("label");
        label->setStyleSheet(QString::fromUtf8("font: 700 9pt \"Segoe MDL2 Assets\";\n"
"background-color: none;"));

        horizontalLayout->addWidget(label);

        nom_patient = new QLabel(verticalGroupBox);
        nom_patient->setObjectName("nom_patient");
        nom_patient->setStyleSheet(QString::fromUtf8("background-color: none;\n"
"font: 10pt \"Segoe MDL2 Assets\";"));

        horizontalLayout->addWidget(nom_patient);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        label_8 = new QLabel(verticalGroupBox);
        label_8->setObjectName("label_8");
        label_8->setStyleSheet(QString::fromUtf8("font: 700 9pt \"Segoe MDL2 Assets\";\n"
"background-color: none;"));

        horizontalLayout_4->addWidget(label_8);

        date_consult = new QLabel(verticalGroupBox);
        date_consult->setObjectName("date_consult");
        date_consult->setStyleSheet(QString::fromUtf8("background-color: none;\n"
"font: 10pt \"Segoe MDL2 Assets\";"));

        horizontalLayout_4->addWidget(date_consult);


        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        label_11 = new QLabel(verticalGroupBox);
        label_11->setObjectName("label_11");
        label_11->setStyleSheet(QString::fromUtf8("font: 700 9pt \"Segoe MDL2 Assets\";\n"
"background-color: none;"));

        horizontalLayout_6->addWidget(label_11);

        motif_consult = new QLabel(verticalGroupBox);
        motif_consult->setObjectName("motif_consult");
        motif_consult->setStyleSheet(QString::fromUtf8("background-color: none;\n"
"font: 10pt \"Segoe MDL2 Assets\";"));

        horizontalLayout_6->addWidget(motif_consult);


        verticalLayout->addLayout(horizontalLayout_6);

        horizontalGroupBox_4 = new QGroupBox(detailConsult);
        horizontalGroupBox_4->setObjectName("horizontalGroupBox_4");
        horizontalGroupBox_4->setGeometry(QRect(260, 160, 241, 41));
        horizontalGroupBox_4->setStyleSheet(QString::fromUtf8("background-color: none;\n"
"border : none;"));
        horizontalLayout_8 = new QHBoxLayout(horizontalGroupBox_4);
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        label_6 = new QLabel(horizontalGroupBox_4);
        label_6->setObjectName("label_6");
        label_6->setStyleSheet(QString::fromUtf8("font: 700 9pt \"Segoe MDL2 Assets\";\n"
"background-color: none;"));

        horizontalLayout_8->addWidget(label_6);

        nom_medecin = new QLabel(horizontalGroupBox_4);
        nom_medecin->setObjectName("nom_medecin");
        nom_medecin->setStyleSheet(QString::fromUtf8("background-color: none;\n"
"font: 10pt \"Segoe MDL2 Assets\";"));

        horizontalLayout_8->addWidget(nom_medecin);

        groupBox = new QGroupBox(detailConsult);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(0, 0, 521, 591));
        groupBox->setStyleSheet(QString::fromUtf8("background-color: rgb(253, 255, 252);\n"
"font: 10pt \"Segoe MDL2 Assets\";"));
        line = new QFrame(groupBox);
        line->setObjectName("line");
        line->setGeometry(QRect(70, 50, 371, 20));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        label_3 = new QLabel(groupBox);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(130, 30, 251, 20));
        label_3->setStyleSheet(QString::fromUtf8("font:700 12pt \"Segoe MDL2 Assets\";\n"
"color: black;"));
        label_13 = new QLabel(groupBox);
        label_13->setObjectName("label_13");
        label_13->setGeometry(QRect(30, 410, 161, 39));
        label_13->setStyleSheet(QString::fromUtf8("font: 700 9pt \"Segoe MDL2 Assets\";\n"
"background-color: none;"));
        liste_medic = new QListWidget(groupBox);
        liste_medic->setObjectName("liste_medic");
        liste_medic->setGeometry(QRect(200, 420, 271, 121));
        liste_medic->setStyleSheet(QString::fromUtf8("background-color: none;\n"
"font: 10pt \"Segoe MDL2 Assets\";\n"
"border : none;"));
        groupBox->raise();
        horizontalGroupBox_3->raise();
        verticalGroupBox->raise();
        horizontalGroupBox_4->raise();

        retranslateUi(detailConsult);

        QMetaObject::connectSlotsByName(detailConsult);
    } // setupUi

    void retranslateUi(QDialog *detailConsult)
    {
        detailConsult->setWindowTitle(QCoreApplication::translate("detailConsult", "Detail consultation", nullptr));
        label_5->setText(QCoreApplication::translate("detailConsult", "Matricule medecin :  ", nullptr));
        mat_medecin->setText(QCoreApplication::translate("detailConsult", "non renseigne", nullptr));
        label_9->setText(QCoreApplication::translate("detailConsult", "Numero de consultation :  ", nullptr));
        num_consult->setText(QCoreApplication::translate("detailConsult", "non renseigne", nullptr));
        label_10->setText(QCoreApplication::translate("detailConsult", "Numero SS du patient  :  ", nullptr));
        num_patient->setText(QCoreApplication::translate("detailConsult", "non renseigne", nullptr));
        label->setText(QCoreApplication::translate("detailConsult", "Nom patient  : ", nullptr));
        nom_patient->setText(QCoreApplication::translate("detailConsult", "non renseigner", nullptr));
        label_8->setText(QCoreApplication::translate("detailConsult", "Date de consultation  :", nullptr));
        date_consult->setText(QCoreApplication::translate("detailConsult", "non renseigner", nullptr));
        label_11->setText(QCoreApplication::translate("detailConsult", "Motif de consultation  :", nullptr));
        motif_consult->setText(QCoreApplication::translate("detailConsult", "non renseigne", nullptr));
        label_6->setText(QCoreApplication::translate("detailConsult", "Nom du medecin :  ", nullptr));
        nom_medecin->setText(QCoreApplication::translate("detailConsult", "non renseigne", nullptr));
        groupBox->setTitle(QString());
        label_3->setText(QCoreApplication::translate("detailConsult", "DETAILS DE CONSULTATION", nullptr));
        label_13->setText(QCoreApplication::translate("detailConsult", "Medicaments prescrits  :  ", nullptr));
    } // retranslateUi

};

namespace Ui {
    class detailConsult: public Ui_detailConsult {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DETAILCONSULT_H
