#include "transparentbutton.h"

TransparentButton::TransparentButton(QWidget *parent)
    :QPushButton(parent)
{
    this->setObjectName("TransparentButton");
    this->objname = "TransparentButton";
    setAttribute(Qt::WA_TranslucentBackground);//去掉黑边
    this->setWindowFlags(Qt::FramelessWindowHint);//需要去掉标题栏
}

void TransparentButton::showEvent(QShowEvent *event)
{
    this->setObjectName(objname);
    QPushButton::showEvent(event);
    this->setStyleSheet(Style::Qss());
}

void TransparentButton::paintEvent(QPaintEvent *event)
{
    this->setObjectName(objname);
    QPushButton::paintEvent(event);
    this->setStyleSheet(Style::Qss());
}
