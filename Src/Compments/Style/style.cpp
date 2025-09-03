#include "style.h"
#include <QDebug>
#include <QResource>
QString Style::style = "";
QString Style::style_light = "";
QString Style::style_dark = " ";

///读取QSS文件
QString Style::readQssFile(QString url)
{
    QFile file(url);
    if(!file.open(QFile::ReadOnly))
    {
        qDebug()<<"Error:read qss error";
    }

    QString styles = file.readAll();

    file.close();

    style = styles;

    return styles;
}

//初始化QSS
// 使用QResource直接访问
QString Style::initQss()
{
    // 检查dark.qss资源
    QResource darkResource(":/style/dark.qss");
    if (darkResource.isValid()) {
        QByteArray darkData = darkResource.uncompressedData();
        style_dark = QString::fromUtf8(darkData);
        qDebug() << "Dark theme loaded from resource, size:" << style_dark.size() << "characters";
    } else {
        qDebug() << "Error: dark.qss resource is not valid";
    }

    // 检查light.qss资源
    QResource lightResource(":/style/light.qss");
    if (lightResource.isValid()) {
        QByteArray lightData = lightResource.uncompressedData();
        style_light = QString::fromUtf8(lightData);
        qDebug() << "Light theme loaded from resource, size:" << style_light.size() << "characters";
    } else {
        qDebug() << "Error: light.qss resource is not valid";
    }

    // 设置默认样式
    style = !style_light.isEmpty() ? style_light : style_dark;

    return style;
}

QString Style::Light()
{
    Style::style = Style::style_light;
    return Style::style;
}

QString Style::Dark()
{

    Style::style = Style::style_dark;
    //qDebug()<<Style::style;
    return Style::style;
}

QString Style::Qss()
{
   //qDebug()<<Style::style;
    return Style::style;
}
