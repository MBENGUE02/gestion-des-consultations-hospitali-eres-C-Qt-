#ifndef DETAILCONSULT_H
#define DETAILCONSULT_H

#include <QDialog>
#include <QtSql>
#include <QtDebug>
#include <QFileInfo>
#include "QMessageBox"
#include "menuacceuil.h"

namespace Ui {
class detailConsult;
}

class detailConsult : public QDialog
{
    Q_OBJECT

public:
    explicit detailConsult(int, QWidget *parent = nullptr);
    ~detailConsult();
    int getNumSs(int);

private:
    Ui::detailConsult *ui;
};

#endif // DETAILCONSULT_H
