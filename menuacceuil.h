#ifndef MENUACCEUIL_H
#define MENUACCEUIL_H

#include <QDialog>
#include <QtSql>
#include <QtDebug>
#include <QFileInfo>
#include "QMessageBox"
#include "patient.h"
#include "medecin.h"
#include "detailconsult.h"
#include "consultation.h"
#include "medicament.h"
#include <QListWidgetItem>

namespace Ui {
class MenuAcceuil;
}

class MenuAcceuil : public QDialog
{
    Q_OBJECT

public:
    QSqlDatabase mydb;
    bool connDd(){
        mydb = QSqlDatabase::addDatabase("QSQLITE");
        mydb.setDatabaseName("C:/MBENGUE MO/Licence 2/Cours L2/c++/Projet graphique/Gestion_conslt/Gestion_consultation.db");
        if(!mydb.open()){
            qDebug()<<"Conxion echoue";
            return false;
        }
        else{
            qDebug()<<"Conxion reuisii";
            return true;
        }
    }
    void deconnDb(){
        mydb.close();
    }
    void bonjour(){
         qDebug()<<"bonjour";
    }


public:
    explicit MenuAcceuil(QWidget *parent = nullptr);
    ~MenuAcceuil();

private slots:

    void on_addmedecin_clicked();

    void on_addmedic_clicked();

    void on_addpatient_2_clicked();

    void on_btn_rech_clicked();

    void on_actualiser_clicked();

    void on_addconslt_clicked();

    void on_listWidget_itemClicked(QListWidgetItem *item);

    void on_btn_daitail_clicked();

    void on_pushButton_clicked();

    void on_tableView_2_doubleClicked(const QModelIndex &index);

    void on_tableView_doubleClicked(const QModelIndex &index);

private:
    Ui::MenuAcceuil *ui;

};

#endif // MENUACCEUIL_H
