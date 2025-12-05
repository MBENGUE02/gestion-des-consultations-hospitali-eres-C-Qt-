#ifndef MEDICAMENT_H
#define MEDICAMENT_H

#include <QDialog>
#include <QtSql>
#include <QtDebug>
#include <QFileInfo>
#include "QMessageBox"
#include "menuacceuil.h"

namespace Ui {
class medicament;
}

class medicament : public QDialog
{
    Q_OBJECT

public:
    explicit medicament(QWidget *parent = nullptr);
    ~medicament();

private slots:
    void on_save_medic_clicked();

private:
    Ui::medicament *ui;
};

#endif // MEDICAMENT_H
