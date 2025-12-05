#ifndef CONSULTATION_H
#define CONSULTATION_H

#include <QDialog>
#include <QtSql>
#include <QtDebug>
#include <QFileInfo>
#include "QMessageBox"
#include "menuacceuil.h"

namespace Ui {
class consultation;
}

class consultation : public QDialog
{
    Q_OBJECT

public:
    explicit consultation(QWidget *parent = nullptr);
    ~consultation();

private slots:
    void on_save_btn_clicked();

private:
    Ui::consultation *ui;
};

#endif // CONSULTATION_H
