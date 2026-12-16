QT += widgets sql
CONFIG += c++17
DEFINES += USE_QT_SQLITE

TEMPLATE = app
TARGET = sgpr_gui

SOURCES += \
    src/gui/main.cpp \
    src/gui/mainwindow.cpp \
    src/lib/domain/*.cpp \
    src/lib/services/*.cpp \
    src/lib/infra/factory/*.cpp \
    src/lib/infra/repository/*.cpp \
    src/lib/infra/persistence/*.cpp

HEADERS += \
    src/gui/mainwindow.h

INCLUDEPATH += src/lib

OBJECTS_DIR = $$PWD/bin
MOC_DIR = $$PWD/bin
UI_DIR = $$PWD/bin
RCC_DIR = $$PWD/bin
