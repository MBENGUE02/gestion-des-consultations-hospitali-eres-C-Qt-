#include "medecin.h"
#include "ui_medecin.h"

#include <QMainWindow>
#include <QtSql>
#include <QtDebug>
#include <QFileInfo>
#include "QMessageBox"

medecin::medecin(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::medecin)
{
    ui->setupUi(this);
    MenuAcceuil open;
    if(open.connDd()){
        qDebug()<< " connexion a la base reussi";
    }
    else qDebug()<< " connexion a la base echoue";
}

medecin::~medecin()
{
    delete ui;
}


void medecin::on_add_medecin_clicked()
{
    bool ok;
    int mat = ui->medecin_mat->text().toInt(&ok);
    QString nom = ui->medecin_nom->text();
    if(!ok || mat<=0){
        QMessageBox::information(this, "Erreur", " Verifier : champ non renseigne ou incorrect");
        return;
    }
    if(nom.isEmpty()){
        QMessageBox::information(this, "Erreur", " Verifier : champ non renseigne ou incorrect");
        return ;
    }
    QSqlQuery qry;
    qry.prepare("insert into Medecin(matricule, nom) values(?, ?)");
    qry.addBindValue(mat);
    qry.addBindValue(nom);
    if(qry.exec()){
        qDebug()<< "ok";
    }else  qDebug()<< "not ok ";
    hide();

}

