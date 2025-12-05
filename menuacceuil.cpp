#include "menuacceuil.h"
#include "ui_menuacceuil.h"
#include <QTableView>
#include <qstandarditemmodel.h>
#include <QMainWindow>
#include <QtSql>
#include <QtDebug>
#include <QFileInfo>
#include "QMessageBox"
MenuAcceuil::MenuAcceuil(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::MenuAcceuil)
{
    ui->setupUi(this);
    if(connDd()){
        qDebug()<< " connexion a la base reussi";
        QSqlQuery qry;
        QSqlQueryModel* model = new QSqlQueryModel;
        qry.prepare("select * from Patient");
        qry.exec();
        model->setQuery(qry);
        ui->tableView->setModel(model);
    }
    else qDebug()<< " connexion a la base echoue";
}

MenuAcceuil::~MenuAcceuil()
{
    delete ui;
}


void MenuAcceuil::on_addmedecin_clicked()
{
    medecin *formMedcin = new medecin(this);
    formMedcin->show();
}


void MenuAcceuil::on_addmedic_clicked()
{
    medicament *formMedic = new medicament(this);
    formMedic->show();
}


void MenuAcceuil::on_addpatient_2_clicked()
{
    Patient *formPatient = new Patient(this);
    formPatient->show();
}


void MenuAcceuil::on_btn_daitail_clicked()
{
    bool ok;
    int num_cslt = ui->lineEdit->text().toInt(&ok);
    if(!ok){
        QMessageBox::information(this, "Attention", "Veillez selectionner un consultion");
    }
    else{
        detailConsult *formDetail = new detailConsult(num_cslt, this);
        formDetail->show();
    }
}


void MenuAcceuil::on_btn_rech_clicked()
{
    if(connDd()){
        bool ok;
        qDebug()<< " connexion a la base reussi";
        int num_p = ui->bar_rech->text().toInt(&ok);
        if(!ok || num_p<=0){
            QMessageBox::information(this, "Erreur", " Verifier : champ non renseigne ou incorrect");
            return;
        }
        qDebug()<< num_p; // Consultation(numero, date, mat_medcin, num_patient,
        QSqlQueryModel *histo_model = new QSqlQueryModel;
        QSqlQuery qry;
        qry.prepare("select * from Consultation where num_patient=:num ");
        qry.bindValue(":num", num_p);
        if( qry.exec() && qry.next()){
            histo_model->setQuery(qry);
            ui->tableView_2->setModel(histo_model);
        }
        else QMessageBox::information(this, "Erreur", "Ce patient n'a effectuer une consultation");

    }
    else qDebug()<< " connexion a la base echoue";
}


void MenuAcceuil::on_actualiser_clicked()
{
    if(connDd()){
        qDebug()<< " connexion a la base reussi";
        QSqlQuery qry;
        QSqlQueryModel *model = new QSqlQueryModel;
        qry.prepare("select * from Patient");
        qry.exec();
        model->setQuery(qry);
        ui->tableView->setModel(model);
    }
    else qDebug()<< " connexion a la base echoue";
}


void MenuAcceuil::on_addconslt_clicked()
{
    consultation *formConsult = new consultation(this);
    formConsult->show();
}


void MenuAcceuil::on_listWidget_itemClicked(QListWidgetItem *item)
{
    ui->lineEdit->setText(item->text());
}





void MenuAcceuil::on_pushButton_clicked()
{
    hide();
}


void MenuAcceuil::on_tableView_2_doubleClicked(const QModelIndex &index)
{
    QVariant valeur = index.model()->data(index.model()->index(index.row(), 0));
    detailConsult *formDetail = new detailConsult(valeur.toInt(), this);
    formDetail->show();
}


void MenuAcceuil::on_tableView_doubleClicked(const QModelIndex &index)
{
    QVariant valeur = index.model()->data(index.model()->index(index.row(), 0));
   /*QMessageBox::information(this, "Erreur", valeur.toString());
    qDebug()<< valeur.toInt();*/
    if(connDd()){
        //bool ok;
        qDebug()<< " connexion a la base reussi";
        QSqlQueryModel *histo_model = new QSqlQueryModel;
        QSqlQuery qry;
        qry.prepare("select * from Consultation where num_patient=:num ");
        qry.bindValue(":num", valeur.toInt());
        if( qry.exec() && qry.next()){
            ui->tableView_2->setColumnWidth(0, 75);
            histo_model->setQuery(qry);
            ui->tableView_2->setModel(histo_model);
        }
        else{
            //QMessageBox::information(this, "Attention", "Ce patient n'a effectuer aucune consultation");
            QStandardItemModel* model = new QStandardItemModel;
            model->setHorizontalHeaderItem(0, new QStandardItem("Historique"));
            ui->tableView_2->setModel(model);
            ui->tableView_2->setColumnWidth(0, 450);
            QStandardItem*  message = new QStandardItem("Le patient de num_ss  << " + valeur.toString()+ " >> n'a effectuer aucune consultation");
            model->appendRow(message);
        }
    }
    else qDebug()<< " connexion a la base echoue";
}

