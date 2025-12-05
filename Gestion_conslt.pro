QT       += core gui sql

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    consultation.cpp \
    detailconsult.cpp \
    main.cpp \
    authentificatiin.cpp \
    medecin.cpp \
    medicament.cpp \
    menuacceuil.cpp \
    patient.cpp

HEADERS += \
    authentificatiin.h \
    consultation.h \
    detailconsult.h \
    medecin.h \
    medicament.h \
    menuacceuil.h \
    patient.h

FORMS += \
    authentificatiin.ui \
    consultation.ui \
    detailconsult.ui \
    medecin.ui \
    medicament.ui \
    menuacceuil.ui \
    patient.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    icons.qrc
