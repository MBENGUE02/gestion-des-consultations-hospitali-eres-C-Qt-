/********************************************************************************
** Form generated from reading UI file 'menuacceuil.ui'
**
** Created by: Qt User Interface Compiler version 6.7.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MENUACCEUIL_H
#define UI_MENUACCEUIL_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableView>

QT_BEGIN_NAMESPACE

class Ui_MenuAcceuil
{
public:
    QLabel *label_2;
    QLabel *label_4;
    QTableView *tableView;
    QPushButton *actualiser;
    QLabel *label_6;
    QLabel *label_7;
    QPushButton *addmedecin;
    QPushButton *addpatient_2;
    QPushButton *addconslt;
    QPushButton *addmedic;
    QLabel *label_8;
    QLabel *label_9;
    QFrame *line;
    QFrame *line_2;
    QLabel *label;
    QTableView *tableView_2;
    QPushButton *pushButton;
    QLineEdit *lineEdit;
    QPushButton *btn_daitail;
    QLineEdit *bar_rech;
    QPushButton *btn_rech;

    void setupUi(QDialog *MenuAcceuil)
    {
        if (MenuAcceuil->objectName().isEmpty())
            MenuAcceuil->setObjectName("MenuAcceuil");
        MenuAcceuil->resize(1345, 704);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy.setHorizontalStretch(10);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(MenuAcceuil->sizePolicy().hasHeightForWidth());
        MenuAcceuil->setSizePolicy(sizePolicy);
        MenuAcceuil->setMinimumSize(QSize(10, 10));
        MenuAcceuil->setBaseSize(QSize(7, 7));
        QIcon icon(QIcon::fromTheme(QIcon::ThemeIcon::GoHome));
        MenuAcceuil->setWindowIcon(icon);
        MenuAcceuil->setStyleSheet(QString::fromUtf8("background-color: rgb(253, 255, 252);"));
        label_2 = new QLabel(MenuAcceuil);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(320, 70, 181, 21));
        label_2->setStyleSheet(QString::fromUtf8("QLabel{\n"
"		font-size : 15px;\n"
"        font-weight:bold;		\n"
"	   color: rgb(0, 42, 0);\n"
"}"));
        label_4 = new QLabel(MenuAcceuil);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(820, 70, 211, 21));
        label_4->setStyleSheet(QString::fromUtf8("QLabel{\n"
"		font-size : 15px;\n"
"		font-weight:bold;\n"
"		color: rgb(0, 42, 0);\n"
"}"));
        tableView = new QTableView(MenuAcceuil);
        tableView->setObjectName("tableView");
        tableView->setGeometry(QRect(320, 110, 451, 521));
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Maximum, QSizePolicy::Policy::Expanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(tableView->sizePolicy().hasHeightForWidth());
        tableView->setSizePolicy(sizePolicy1);
        tableView->setMouseTracking(true);
        tableView->setStyleSheet(QString::fromUtf8("font: 10.5pt \"Segoe MDL2 Assets\";\n"
"border-radius : 5px;\n"
"border: 0.8px solid,  green;\n"
"border-color: rgb(7, 85, 0);"));
        tableView->setLineWidth(1);
        tableView->setMidLineWidth(1);
        tableView->setProperty("showDropIndicator", QVariant(true));
        tableView->setDragDropOverwriteMode(true);
        tableView->setAlternatingRowColors(true);
        tableView->setSelectionMode(QAbstractItemView::SelectionMode::SingleSelection);
        tableView->setSelectionBehavior(QAbstractItemView::SelectionBehavior::SelectRows);
        tableView->setIconSize(QSize(0, 0));
        tableView->setTextElideMode(Qt::TextElideMode::ElideMiddle);
        tableView->setShowGrid(false);
        tableView->setCornerButtonEnabled(true);
        tableView->horizontalHeader()->setVisible(true);
        tableView->horizontalHeader()->setCascadingSectionResizes(false);
        tableView->horizontalHeader()->setMinimumSectionSize(150);
        tableView->horizontalHeader()->setDefaultSectionSize(200);
        tableView->verticalHeader()->setMinimumSectionSize(30);
        tableView->verticalHeader()->setDefaultSectionSize(40);
        actualiser = new QPushButton(MenuAcceuil);
        actualiser->setObjectName("actualiser");
        actualiser->setGeometry(QRect(322, 640, 451, 31));
        actualiser->setStyleSheet(QString::fromUtf8("QPushButton{\n"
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
        label_6 = new QLabel(MenuAcceuil);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(-20, 0, 331, 731));
        label_6->setStyleSheet(QString::fromUtf8("background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(0, 101, 22, 255), stop:1 rgba(255, 255, 255, 255));\n"
"border-radius : 6px;"));
        label_7 = new QLabel(MenuAcceuil);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(70, 40, 161, 171));
        label_7->setStyleSheet(QString::fromUtf8("background-image: url(:/icons/image/person_13924070.png);\n"
"border-radius : 10px;"));
        addmedecin = new QPushButton(MenuAcceuil);
        addmedecin->setObjectName("addmedecin");
        addmedecin->setGeometry(QRect(60, 300, 181, 31));
        addmedecin->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(0, 101, 		22, 	255), stop:1 rgba(255, 255, 255, 255));\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	border-radius : 5px;\n"
"	border: 0.5px solid,  green;\n"
"	border-color: rgb(7, 85, 0);	\n"
"}\n"
"QPushButton:Hover{\n"
"		border: 2px solid,  green;\n"
"		font: 11pt \"Segoe MDL2 Assets\";\n"
"}"));
        QIcon icon1(QIcon::fromTheme(QString::fromUtf8("contact-new")));
        addmedecin->setIcon(icon1);
        addpatient_2 = new QPushButton(MenuAcceuil);
        addpatient_2->setObjectName("addpatient_2");
        addpatient_2->setGeometry(QRect(60, 350, 181, 31));
        addpatient_2->setMouseTracking(true);
        addpatient_2->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(0, 101, 		22, 	255), stop:1 rgba(255, 255, 255, 255));\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	border-radius : 5px;\n"
"	border: 0.5px solid,  green;\n"
"	border-color: rgb(7, 85, 0);	\n"
"}\n"
"QPushButton:Hover{\n"
"		border: 2px solid,  green;\n"
"		font: 11pt \"Segoe MDL2 Assets\";\n"
"}"));
        QIcon icon2(QIcon::fromTheme(QIcon::ThemeIcon::ContactNew));
        addpatient_2->setIcon(icon2);
        addconslt = new QPushButton(MenuAcceuil);
        addconslt->setObjectName("addconslt");
        addconslt->setGeometry(QRect(60, 450, 181, 31));
        addconslt->setStyleSheet(QString::fromUtf8("QPushButton{\n"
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
        addconslt->setIcon(icon2);
        addmedic = new QPushButton(MenuAcceuil);
        addmedic->setObjectName("addmedic");
        addmedic->setGeometry(QRect(60, 400, 181, 31));
        addmedic->setStyleSheet(QString::fromUtf8("QPushButton{\n"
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
        addmedic->setIcon(icon2);
        label_8 = new QLabel(MenuAcceuil);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(100, 220, 71, 20));
        label_8->setStyleSheet(QString::fromUtf8("font: 12pt \"Segoe UI\";\n"
"background-color:none;"));
        label_9 = new QLabel(MenuAcceuil);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(100, 240, 49, 16));
        label_9->setStyleSheet(QString::fromUtf8("font: 10pt \"Sitka Text\";\n"
"font: 700 9pt \"Segoe UI\";\n"
"background-color: none;"));
        line = new QFrame(MenuAcceuil);
        line->setObjectName("line");
        line->setGeometry(QRect(30, 270, 118, 3));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        line_2 = new QFrame(MenuAcceuil);
        line_2->setObjectName("line_2");
        line_2->setGeometry(QRect(150, 270, 118, 3));
        line_2->setFrameShape(QFrame::Shape::HLine);
        line_2->setFrameShadow(QFrame::Shadow::Sunken);
        label = new QLabel(MenuAcceuil);
        label->setObjectName("label");
        label->setGeometry(QRect(320, 0, 1021, 49));
        label->setStyleSheet(QString::fromUtf8("QLabel{\n"
"		background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(0, 101, 22, 255), stop:1 rgba(255, 255, 255, 255));\n"
"		font-family : arian;\n"
"		font-weight: bold;\n"
"		font-style : italic;\n"
"		color: rgb(255, 255, 255);\n"
"		width : 100%;\n"
"		border-radius : 5px;\n"
"}"));
        tableView_2 = new QTableView(MenuAcceuil);
        tableView_2->setObjectName("tableView_2");
        tableView_2->setGeometry(QRect(820, 160, 521, 281));
        tableView_2->setStyleSheet(QString::fromUtf8("font: 10pt \"Segoe MDL2 Assets\";\n"
"border-radius : 5px;\n"
"border: 0.8px solid,  green;\n"
"border-color: rgb(7, 85, 0);"));
        tableView_2->setAlternatingRowColors(true);
        tableView_2->setSelectionMode(QAbstractItemView::SelectionMode::SingleSelection);
        tableView_2->setSelectionBehavior(QAbstractItemView::SelectionBehavior::SelectRows);
        tableView_2->setTextElideMode(Qt::TextElideMode::ElideMiddle);
        tableView_2->setShowGrid(false);
        tableView_2->horizontalHeader()->setCascadingSectionResizes(false);
        pushButton = new QPushButton(MenuAcceuil);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(100, 640, 101, 31));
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
        QIcon icon3(QIcon::fromTheme(QIcon::ThemeIcon::SystemLogOut));
        pushButton->setIcon(icon3);
        lineEdit = new QLineEdit(MenuAcceuil);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setGeometry(QRect(820, 460, 231, 31));
        lineEdit->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	background-color: rgb(255, 255, 255);\n"
"	border-radius : 5px;\n"
"	border: 0.8px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}\n"
"QLineEdit:Hover{\n"
"	background-color: rgb(255, 255, 255);\n"
"	border-radius : 5px;	\n"
"	border: 1px solid  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}"));
        btn_daitail = new QPushButton(MenuAcceuil);
        btn_daitail->setObjectName("btn_daitail");
        btn_daitail->setGeometry(QRect(1070, 460, 141, 31));
        btn_daitail->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(0, 101, 		22, 	255), stop:1 rgba(255, 255, 255, 255));\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	border-radius : 5px;\n"
"	border: 0.5px solid,  green;\n"
"	border-color: rgb(7, 85, 0);	\n"
"}\n"
"QPushButton:Hover{\n"
"		border: 2px solid,  green;\n"
"		font: 11pt \"Segoe MDL2 Assets\";\n"
"}"));
        QIcon icon4(QIcon::fromTheme(QIcon::ThemeIcon::EditFind));
        btn_daitail->setIcon(icon4);
        bar_rech = new QLineEdit(MenuAcceuil);
        bar_rech->setObjectName("bar_rech");
        bar_rech->setGeometry(QRect(820, 110, 231, 31));
        bar_rech->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	background-color: rgb(255, 255, 255);\n"
"	border-radius : 5px;\n"
"	border: 0.8px solid,  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}\n"
"QLineEdit:Hover{\n"
"	background-color: rgb(255, 255, 255);\n"
"	border-radius : 5px;	\n"
"	border: 1px solid  green;\n"
"	border-color: rgb(7, 85, 0);\n"
"}"));
        btn_rech = new QPushButton(MenuAcceuil);
        btn_rech->setObjectName("btn_rech");
        btn_rech->setGeometry(QRect(1070, 110, 141, 31));
        btn_rech->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 rgba(0, 101, 		22, 	255), stop:1 rgba(255, 255, 255, 255));\n"
"	font: 10pt \"Segoe MDL2 Assets\";\n"
"	border-radius : 5px;\n"
"	border: 0.5px solid,  green;\n"
"	border-color: rgb(7, 85, 0);	\n"
"}\n"
"QPushButton:Hover{\n"
"		border: 2px solid,  green;\n"
"		font: 11pt \"Segoe MDL2 Assets\";\n"
"}"));
        btn_rech->setIcon(icon4);

        retranslateUi(MenuAcceuil);

        QMetaObject::connectSlotsByName(MenuAcceuil);
    } // setupUi

    void retranslateUi(QDialog *MenuAcceuil)
    {
        MenuAcceuil->setWindowTitle(QCoreApplication::translate("MenuAcceuil", "Acceuil", nullptr));
        label_2->setText(QCoreApplication::translate("MenuAcceuil", "Liste des patients", nullptr));
        label_4->setText(QCoreApplication::translate("MenuAcceuil", "Historique des consultations :", nullptr));
#if QT_CONFIG(accessibility)
        tableView->setAccessibleDescription(QCoreApplication::translate("MenuAcceuil", "uioo", nullptr));
#endif // QT_CONFIG(accessibility)
        actualiser->setText(QCoreApplication::translate("MenuAcceuil", "Actuaiser la liste", nullptr));
        label_6->setText(QString());
        label_7->setText(QString());
        addmedecin->setText(QCoreApplication::translate("MenuAcceuil", "  Ajouter medecin       ", nullptr));
        addpatient_2->setText(QCoreApplication::translate("MenuAcceuil", " Ajouter patient          ", nullptr));
        addconslt->setText(QCoreApplication::translate("MenuAcceuil", "  Ajouter consultation  ", nullptr));
        addmedic->setText(QCoreApplication::translate("MenuAcceuil", " Ajouter mecicament  ", nullptr));
        label_8->setText(QCoreApplication::translate("MenuAcceuil", "Welcome,", nullptr));
        label_9->setText(QCoreApplication::translate("MenuAcceuil", "ADMIN", nullptr));
        label->setText(QCoreApplication::translate("MenuAcceuil", "                                                                                                         SYSTEME DE GESTION DES CONSULTATIONS", nullptr));
        pushButton->setText(QCoreApplication::translate("MenuAcceuil", "Deconnexion", nullptr));
        lineEdit->setPlaceholderText(QCoreApplication::translate("MenuAcceuil", "rechercher le details", nullptr));
        btn_daitail->setText(QCoreApplication::translate("MenuAcceuil", "Details consult", nullptr));
        bar_rech->setPlaceholderText(QCoreApplication::translate("MenuAcceuil", "rechercher un patient", nullptr));
        btn_rech->setText(QCoreApplication::translate("MenuAcceuil", "rech", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MenuAcceuil: public Ui_MenuAcceuil {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MENUACCEUIL_H
