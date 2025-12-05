#include "detailconsult.h"
#include "ui_detailconsult.h"

detailConsult::detailConsult(int numss, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::detailConsult)
{
    ui->setupUi(this);
    qDebug()<<numss;
    MenuAcceuil conn;
    if(conn.connDd()){
        QSqlQuery qry;
        qry.prepare("SELECT * FROM Consultation where numero = ?");  //(numero, date, mat_medcin, num_patient, motif)
        qry.addBindValue(numss);
        if(qry.exec()){
            qry.next();
            QDate date = qry.value("date").toDate();
            int matMedecin = qry.value("mat_medcin").toInt();
            int numPatient = qry.value("num_patient").toInt();
            QString motif = qry.value("motif").toString();
            qDebug()<<date;
            qDebug()<<motif;
            ui->num_consult->setText(QString::number(numss));
            ui->mat_medecin->setText(QString::number(matMedecin));
            ui->date_consult->setText(date.toString());
            ui->num_patient->setText(QString::number(numPatient));
            ui->motif_consult->setText(motif);


            qry.prepare("SELECT nom FROM Medecin where matricule = ?");
            qry.addBindValue(matMedecin);
            if(qry.exec()){
                qry.next();
                QString nomMed = qry.value("nom").toString();
                ui->nom_medecin->setText(nomMed);
            }
            qry.prepare("SELECT nom FROM Patient where num_ss = ?");
            qry.addBindValue(numPatient);
            if(qry.exec() && qry.next()){

                QString nomPat = qry.value("nom").toString();
                ui->nom_patient->setText(nomPat);
            }

        }
        else{
            qDebug()<< "Selection echouee";
        }

        qry.prepare("SELECT medicament_code FROM Prescrit where consultation_numero = ?"); //Medicament(code, libelle,
        qry.addBindValue(numss);
        if(qry.exec()){
            while(qry.next()){
                QString code = qry.value("medicament_code").toString();
                /*QSqlQuery query;
                qDebug()<< code ;
                query.prepare("select libelle from Medicament where code = ? ");
                query.addBindValue(code);
                if ( query.exec() && query.next()){

                     QString lib = query.value("libelle").toString();*/
                     ui->liste_medic->addItem(code);
              //  }
            }
        }

    }
    else{
        qDebug()<< "Connexion a la base non etablie";
    }
}

detailConsult::~detailConsult()
{
    delete ui;
}

int detailConsult::getNumSs(int num){
    qDebug()<<num;
    MenuAcceuil conn;
    if(conn.connDd()){
        QSqlQuery qry;
        qry.prepare("SELECT * FROM Consultation where numero = ?");  //(numero, date, mat_medcin, num_patient, motif)
        qry.addBindValue(num);
        if(qry.exec()){
            qry.next();
            QDate date = qry.value("date").toDate();
            int matMedecin = qry.value("mat_medcin").toInt();
            int numPatient = qry.value("num_patient").toInt();
            QString motif = qry.value("motif").toString();
            qDebug()<<date;
            qDebug()<<motif;
            ui->motif_consult->setText("motif");
            ui->liste_medic->addItem(motif);
            qry.prepare("SELECT nom FROM Medecin where matricule = ?");
            qry.addBindValue(matMedecin);
            if(qry.exec()){
                qry.next();
                QString nomMed = qry.value("nom").toString();
            }
            qry.prepare("SELECT nom FROM Patient where num_ss = ?");
            qry.addBindValue(numPatient);
            if(qry.exec()){
                qry.next();
                QString nomPat = qry.value("nom").toString();
            }

        }
        else{
            qDebug()<< "Selection echouee";
        }

        qry.prepare("SELECT medicament_code FROM Prescrit where consultation_numero = ?"); //Medicament(code, libelle,
        qry.addBindValue(num);
        if(qry.exec()){
            while(qry.next()){
                int code = qry.value("medicament_code").toInt();
                qry.prepare("select libelle from Medicament where code = ? ");
                qry.addBindValue(code);
                qry.exec();
                qry.next();
                QString lib = qry.value("libelle").toString();

            }
        }

    }
    else{
         qDebug()<< "Connexion a la base non etablie";
    }   
}
