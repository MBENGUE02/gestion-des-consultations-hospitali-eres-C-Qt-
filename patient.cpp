#include "patient.h"
#include "ui_patient.h"

#include <QMainWindow>
#include <QtSql>
#include <QtDebug>
#include <QFileInfo>
#include "QMessageBox"
#include "menuacceuil.h"
#include <QSqlError>

Patient::Patient(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Patient)
{
    ui->setupUi(this);
}

Patient::~Patient()
{
    delete ui;
}

void Patient::on_savePatient_clicked()
{
    MenuAcceuil conn;
    if(conn.connDd()){
        qDebug()<< " connexion a la base reussi";
        bool ok;
        int num_ss = ui->lineEdit->text().toInt(&ok);
        QString nom = ui->lineEdit_2->text();
        if(!ok || num_ss<=0){
            QMessageBox::information(this, "Erreur", " Verifier : champ non renseigne ou incorrect");
            return;
        }
        if(nom.isEmpty()){
            QMessageBox::information(this, "Erreur", " Verifier : champ non renseigne ou incorrect");
            return ;
        }
        qDebug()<< num_ss;
        qDebug()<< nom;
        QSqlQuery qry;
        qry.prepare("insert into Patient(num_ss, nom) values(?, ?)");
        qry.addBindValue(num_ss);
        qry.addBindValue(nom);
        if(qry.exec()){
            qDebug()<< "ok";
        }else  qDebug()<< "not ok ";
        hide();
    }
    else qDebug()<< " connexion a la base echoue" ;
}

