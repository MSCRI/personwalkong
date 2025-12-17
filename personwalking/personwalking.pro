QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

SOURCES += \
    person.cpp \
    main.cpp \
    mainwindowperson.cpp

HEADERS += \
    person.h \
    mainwindowperson.h

FORMS += \
    mainwindowperson.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    mine.qrc