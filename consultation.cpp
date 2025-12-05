#include "consultation.h"
#include "ui_consultation.h"

#include <QMainWindow>
#include <QtSql>
#include <QtDebug>
#include <QFileInfo>
#include "QMessageBox"

consultation::consultation(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::consultation)
{
    ui->setupUi(this);
    // Ajout de patient de la base
    MenuAcceuil conn;
    if(conn.connDd()){
        qDebug()<< " connexion a la base reussi";
        QSqlQuery qry;
        qry.prepare("select num_ss from Patient");
        qry.exec();
        while(qry.next()){
            QString num = qry.value("num_ss").toString();
            ui->num_patient->addItem(num);
        }

        qry.prepare("select matricule from Medecin");
        qry.exec();
        while(qry.next()){
            QString mat = qry.value("matricule").toString();
            ui->mat_medecin->addItem(mat);
        }

        qry.prepare("select libelle from Medicament"); // libelle aulien de code
        qry.exec();
        while(qry.next()){
            QString lib = qry.value("libelle").toString();  // libelle aulien de code
             ui->listWidget->addItem(lib);
        }
    }
    else qDebug()<< " connexion a la base echoue";
}


consultation::~consultation()
{
    delete ui;
}

void consultation::on_save_btn_clicked()
{
    bool cons_num_ok, pat_num_ok, mat_med_ok;
    int num_cslt = ui->num_cslt->text().toInt(&cons_num_ok);
    QDate date = ui->date_cslt->date();
    int mum_patient = ui->num_patient->currentText().toInt(&pat_num_ok);
    int mat_medecin = ui->mat_medecin->currentText().toInt(&mat_med_ok);
    QString motif = ui->motif_cslt->text();

    if(!cons_num_ok || num_cslt<=0){
        QMessageBox::information(this, "Erreur", " Verifier : champ non renseigne ou incorrect");
        return;
    }
    if(!pat_num_ok || mum_patient<=0){
        QMessageBox::information(this, "Erreur", " Verifier : champ non renseigne ou incorrect");
        return;
    }
    if(!mat_med_ok || mat_medecin<=0){
        QMessageBox::information(this, "Erreur", " Verifier : champ non renseigne ou incorrect");
        return;
    }
    if(motif.isEmpty()){
        QMessageBox::information(this, "Erreur", " Verifier : champ non renseigne ou incorrect");
        return ;
    }

    QSqlQuery query;
    query.prepare("INSERT INTO Consultation(numero, date, mat_medcin, num_patient, motif) VALUES(?, ?, ?, ?, ?)");
    query.addBindValue(num_cslt);
    query.addBindValue(date);
    query.addBindValue(mat_medecin);
    query.addBindValue(mum_patient);
    query.addBindValue(motif);
    if(query.exec()) qDebug()<< "Insertion reussi";
    else qDebug()<< "Insertion echoue";

    hide();
    foreach (QListWidgetItem *item, ui->listWidget->selectedItems()) {
        if(item){
            QString code = item->text();
            query.prepare("INSERT INTO Prescrit(medicament_code, consultation_numero, nombre_jours) VALUES(?, ?, ?)");
            query.addBindValue(code);
            query.addBindValue(num_cslt);
            query.addBindValue("10");
            if(query.exec()) qDebug()<< " Insertion reussi";
            else qDebug()<< "Insertion echoue";
            qDebug()<<item->text();
        }
    }

}

