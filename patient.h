#ifndef PATIENT_H
#define PATIENT_H

#include <QDialog>
#include <QtSql>
#include <QtDebug>
#include <QFileInfo>
#include "QMessageBox"
#include "menuacceuil.h"

namespace Ui {
class Patient;
}

class Patient : public QDialog
{
    Q_OBJECT

public:
    explicit Patient(QWidget *parent = nullptr);
    ~Patient();

private slots:
    void on_savePatient_clicked();

private:
    Ui::Patient *ui;
};

#endif // PATIENT_H
