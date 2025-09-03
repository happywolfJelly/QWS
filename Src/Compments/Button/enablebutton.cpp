#include "enablebutton.h"
#include <./Compments/Style/style.h>
EnableButton::EnableButton()
{
    this->enable = false;
    this->setIcon(icon_off);
    this->setIconSize(QSize(30,30));
    connect(this,&QPushButton::released,this,&EnableButton::checkEnable);
    this->setObjectName("EnableButton");
}

EnableButton::EnableButton(QWidget *parent)
    :QPushButton(parent)
{
    this->setIcon(icon_off);
    this->setIconSize(QSize(30,30));
    connect(this,&QPushButton::released,this,&EnableButton::checkEnable);
    this->setObjectName("EnableButton");
}

//设置使能
void EnableButton::setEnable(bool enable)
{
    if(this->enable == enable) return;
    this->enable = enable; // 实际设置使能状态

    // 更新图标
    if (this->enable) {
        this->setIcon(icon_on);
    } else {
        this->setIcon(icon_off);
    }

    // 发出信号
    emit SigEnableChanged(this->enable);
    if (this->enable) {
        emit SigTurnOn();
    } else {
        emit SigTurnOFF();
    }

}

//开启
void EnableButton::turnOn()
{
    setEnable(true);

}

//关闭
void EnableButton::turnOFF()
{
    setEnable(false);
}

//使能
bool EnableButton::Enable()
{
    return this->enable;
}

//设置开启时的图标
void EnableButton::setOnModeIcon(QIcon ico)
{
    this->icon_on = ico;
}

//设置关闭时的图标
void EnableButton::setOffModeIcon(QIcon ico)
{
    this->icon_off = ico;
}

void EnableButton::setDisableIcon(QIcon ico)
{
    this->icon_disable = ico;
}


void EnableButton::setPlayStyle()///设置为播放器样式
{
    this->icon_on = QIcon("://img/pause.png");
    this->icon_off = QIcon("://img/play.png");
    if(this->enable == false)
    {
        this->setIcon(icon_off);
    }
    else{
        this->setIcon(icon_on);
    }
}

void EnableButton::setToggleStyle()
{
    this->icon_on = QIcon("://img/on_blue.png");
    this->icon_off = QIcon("://img/disable2.png");
    if(this->enable == false)
    {
        this->setIcon(icon_off);
    }
    else{
        this->setIcon(icon_on);
    }
}

//设置为默认样式
void EnableButton::setDefualtStyle()
{
    this->icon_on = QIcon("://img/on.png");
    this->icon_off = QIcon("://img/disable.png");
    if(this->enable == false)
    {
        this->setIcon(icon_off);
    }
    else{
        this->setIcon(icon_on);
    }
}

void EnableButton::showEvent(QShowEvent *event)
{
    this->setObjectName("EnableButton");
    QPushButton::showEvent(event);
    this->setStyleSheet(Style::Qss());
}

void EnableButton::paintEvent(QPaintEvent *event)
{
   this->setObjectName("EnableButton");
    QPushButton::paintEvent(event);
   this->setStyleSheet(Style::Qss());
   // qDebug()<<this->objectName();
}

//检查使能
void EnableButton::checkEnable()
{
    if(this->enable == false)
    {
        this->setIcon(icon_on);
        emit SigTurnOn();
    }
    else{
        this->setIcon(icon_off);
        emit SigTurnOFF();
    }

    this->enable = !this->enable;

    emit SigEnableChanged(this->enable);
}
