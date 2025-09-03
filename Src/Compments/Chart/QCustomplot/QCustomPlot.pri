QT       += core gui
QT       += charts
QT       += printsupport
QT       += opengl
QMAKE_CXXFLAGS += -Wa,-mbig-obj

DISTFILES += \
    $$PWD/GPL.txt \
    $$PWD/changelog.txt

HEADERS += \
    $$PWD/qcustomplot.h

SOURCES += \
    $$PWD/qcustomplot.cpp

win32 {
    LIBS += -lShell32
    }
LIBS+=-lopengl32 -lglu32

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets printsupport

DEFINES += QCUSTOMPLOT_USE_OPENGL
