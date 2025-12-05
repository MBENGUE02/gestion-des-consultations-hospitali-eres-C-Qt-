#include "authentificatiin.h"
#include "ui_authentificatiin.h"

#include <QMainWindow>
#include <QtSql>
#include <QtDebug>
#include <QFileInfo>
#include "QMessageBox"

Authentificatiin::Authentificatiin(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Authentificatiin)
{
    ui->setupUi(this);
}

Authentificatiin::~Authentificatiin()
{
    delete ui;
}

void Authentificatiin::on_pushButton_clicked()
{

    QSqlDatabase bdd = QSqlDatabase::addDatabase("QSQLITE");
    bdd.setDatabaseName("C:/MBENGUE MO/Licence 2/Cours L2/c++/Projet graphique/Gestion_conslt/Gestion_consultation.db");
    if(!bdd.open()){
        QMessageBox::information(this, "Attention", "Ouverture de la base données echouée");
        ui->pushButton->setText("CONNEXIONS");
    }
    else{
        qDebug()<<"Conxion reuisii";
        QString pseudo = ui->pseudo->text();
        QString password = ui->password->text();
        QSqlQuery query;
        query.prepare("select * from users where pseudo='"+pseudo+"' and mdp='"+password+"'");
        query.exec();
        if(query.next()){
            //hide();
            menu = new MenuAcceuil(this);
            menu->showMaximized();
        }
        else QMessageBox::information(this, "Erreur", "adresse ou mot de passe  incorrecte");
    }
}

