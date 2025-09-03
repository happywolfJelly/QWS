#ifndef STYLE_H
#define STYLE_H
///QSS样式管理
/// @details 管理QSS样式
/// @author  happy wofl jelly
/// @date    2025-9-3
#include <QObject>
#include <QFile>
#include <QString>

class Style
{
public:
    static QString readQssFile(QString url);//读取QSS文件
    static QString initQss();//初始化QSS
    static QString Light();//亮色
    static QString Dark();//暗色
    static QString Qss();
private:
    static QString style;//全局样式
    static QString style_light;//全局亮色样式
    static QString style_dark;//全局暗色样式

};

#endif // STYLE_H
