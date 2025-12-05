#ifndef AUTHENTIFICATIIN_H
#define AUTHENTIFICATIIN_H

#include <QMainWindow>
#include <QtSql>
#include <QtDebug>
#include <QFileInfo>
#include "QMessageBox"
#include "menuacceuil.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class Authentificatiin;
}
QT_END_NAMESPACE

class Authentificatiin : public QMainWindow
{
    Q_OBJECT

public:
    Authentificatiin(QWidget *parent = nullptr);
    ~Authentificatiin();

private slots:
    void on_pushButton_clicked();

private:
    Ui::Authentificatiin *ui;
    MenuAcceuil *menu;
};
#endif // AUTHENTIFICATIIN_H
