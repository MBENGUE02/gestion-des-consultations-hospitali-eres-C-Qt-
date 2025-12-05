#ifndef MEDECIN_H
#define MEDECIN_H

#include <QDialog>
#include <QtSql>
#include <QtDebug>
#include <QFileInfo>
#include "QMessageBox"
#include "menuacceuil.h"

namespace Ui {
class medecin;
}

class medecin : public QDialog
{
    Q_OBJECT

public:
    explicit medecin(QWidget *parent = nullptr);
    ~medecin();

private slots:
    void on_add_medecin_clicked();

private:
    Ui::medecin *ui;
};

#endif // MEDECIN_H
