#include "pushbutton.h"


PushButton::PushButton(QWidget *parent)
    :QPushButton(parent)
{
    this->setObjectName("pushButton");
    this->objname = "pushButton";
}

void PushButton::paintEvent(QPaintEvent *event)
{
    this->setObjectName(objname);
    QPushButton::paintEvent(event);
    this->setStyleSheet(Style::Qss());
}

void PushButton::showEvent(QShowEvent *event)
{
    this->setObjectName(objname);
    QPushButton::showEvent(event);
    this->setStyleSheet(Style::Qss());
}
