#include "valuelable.h"
#include "ui_valuelable.h"
QString white = "ValueLable > QGroupBox{"
                "border:none;"
                "border-radius:12px;"
                "background-color:rgb(240, 240, 240);"
                "}"
                "ValueLabel > QLabel{"
                "color: rgb(0,0,0);"
                "}";
QString dark = "ValueLable > QGroupBox{"
               "border:none;"
               "border-radius:12px;"
               "background-color:rgb(14, 13, 13);"
               "}"
               "ValueLabel > QLabel{"
               "color: rgb(255,255,255);"
               "}";
QString gary = "ValueLable > QGroupBox{"
               "border:none;"
               "border-radius:12px;"
               "background-color:rgb(131, 129, 129);"
               "}"
               "ValueLabel > QLabel{"
               "color: rgb(0,0,0);"
               "}";
ValueLable::ValueLable(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ValueLable)
{
    ui->setupUi(this);
    ui->tittle->setObjectName("ValueLable");
    ui->content->setObjectName("ValueLable");
    ui->tail->setObjectName("ValueLable");
    ui->groupBox->setObjectName("ValueLable");
    ui->tail->hide();
    ui->tittle->hide();
   // WhiteStyle();
}

ValueLable::~ValueLable()
{
    delete ui;
}

void ValueLable::setTittle(QString tittle)
{
    if(tittle.isEmpty()) return;
    ui->tittle->setText(tittle);
    ui->tittle->show();
}

void ValueLable::setContent(QString str)
{
    if(str.isEmpty()) return;
    ui->content->setText(str);
}

void ValueLable::setTail(QString str)
{
    if(str.isEmpty()) return;
    ui->tail->setText(str);
    ui->tail->show();
}

void ValueLable::setContentFont(QFont &font)
{
    ui->content->setFont(font);
}

void ValueLable::setTittleFont(QFont &font)
{
    ui->tittle->setFont(font);
}

void ValueLable::setTailFont(QFont &font)
{
    ui->tail->setFont(font);
}

void ValueLable::WhiteStyle()
{
    this->setStyleSheet(white);
    ui->tittle->setStyleSheet("QLabel{"
                              "color:rgb(0,0,0);"
                              "};");
    ui->content->setStyleSheet("QLabel{"
                               "color:rgb(0,0,0);"
                               "};");
    ui->tail->setStyleSheet("QLabel{"
                            "color:rgb(0,0,0);"
                            "};");
}

void ValueLable::DarkStyle()
{

    this->setStyleSheet(dark);
    ui->tittle->setStyleSheet("QLabel{"
                              "color:rgb(255,255,255);"
                              "};");
    ui->content->setStyleSheet("QLabel{"
                               "color:rgb(255,255,255);"
                               "};");
    ui->tail->setStyleSheet("QLabel{"
                            "color:rgb(255,255,255);"
                            "};");
}

void ValueLable::GaryStyle()
{
    this->setStyleSheet(gary);
    ui->tittle->setStyleSheet("QLabel{"
                              "color:rgb(0,0,0);"
                              "};");
    ui->content->setStyleSheet("QLabel{"
                               "color:rgb(0,0,0);"
                               "};");
    ui->tail->setStyleSheet("QLabel{"
                            "color:rgb(0,0,0);"
                            "};");
}

QString ValueLable::Tittle()
{
    return ui->tittle->text();
}

QString ValueLable::Content()
{
    return ui->content->text();
}

QString ValueLable::Tail()
{
    return ui->tail->text();
}
