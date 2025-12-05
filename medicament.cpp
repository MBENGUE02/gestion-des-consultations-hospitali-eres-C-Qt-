#include "medicament.h"
#include "ui_medicament.h"

#include <QMainWindow>
#include <QtSql>
#include <QtDebug>
#include <QFileInfo>
#include "QMessageBox"

medicament::medicament(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::medicament)
{
    ui->setupUi(this);
    MenuAcceuil bd;
    if(bd.connDd()){
        qDebug()<< " connexion a la base reussi";
    }
    else qDebug()<< " connexion a la base echoue";
}

medicament::~medicament()
{
    delete ui;
}

void medicament::on_save_medic_clicked()
{
    bool ok;
    int code = ui->code_input->text().toInt(&ok);
    QString lib = ui->libelle_input->text();
    QString indi = ui->indication_input->text();
    QString poso = ui->posologie_input->text();

    if(!ok || code<=0){
        QMessageBox::information(this, "Erreur", " Verifier : champ non renseigne ou incorrect");
        return;
    }
    if(lib.isEmpty() || indi.isEmpty() || poso.isEmpty() ){
        QMessageBox::information(this, "Erreur", " Verifier : champ non renseigne ou incorrect");
        return ;
    }
    QSqlQuery query;
    query.prepare("INSERT INTO Medicament(code, libelle, indications, posologie) VALUES(?, ?, ?, ?)");
    query.addBindValue(code);
    query.addBindValue(lib);
    query.addBindValue(indi);
    query.addBindValue(poso);
    if(query.exec()) qDebug()<< " Insertion reussi";
    else qDebug()<< "Insertion echoue";

    hide();
}

