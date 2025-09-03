#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <./Compments/Style/style.h>
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    Style::initQss();
    this->setStyleSheet(Style::Light());

    ui->widget_3->setTittle("Avg:");

    ui->widget_4->setTail("kN");
    ui->pushButton_3->setIcon(QIcon("://img/transparentHead.png"));
    ui->pushButton_3->setIconSize(QSize(30,30));
    ui->pushButton_3->adjustSize();

    connect(ui->pushButton,&ToggleButton::SigTurnOn,[this](){this->setStyleSheet(Style::Dark());});
    connect(ui->pushButton,&ToggleButton::SigTurnOFF,[this](){this->setStyleSheet(Style::Light());});

    qDebug()<<ui->pushButton->objectName();
}

MainWindow::~MainWindow()
{
    delete ui;
}
