#include "togglebutton.h"
#include <./Compments/Style/style.h>

ToggleButton::ToggleButton(QWidget *parent)
    :EnableButton(parent)
{
    this->setObjectName("ToggleButton");
    this->setToggleStyle();

}

void ToggleButton::paintEvent(QPaintEvent *event)
{
    // 调用父类的绘制方法
    this->setObjectName("ToggleButton");
    QPushButton::paintEvent(event);
    updateIconSize();
    //qDebug()<<this->objectName();
}

void ToggleButton::showEvent(QShowEvent *event)
{
    this->setObjectName("ToggleButton");
    QPushButton::showEvent(event);
    this->setStyleSheet(Style::Qss());
}

//更新图标尺寸
void ToggleButton::updateIconSize()
{

    QSize iconSize = this->size();
    this->setIconSize(iconSize);
}
