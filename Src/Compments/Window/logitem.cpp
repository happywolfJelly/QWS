#include "logitem.h"
#include "qtimer.h"
#include "ui_logitem.h"
//#include "tipdialog.h"
const static QString nor_qss =
    "QLabel{\
    color:rgb(36, 199, 11);\
}";

const static QString err_qss =
    "QLabel{\
    color:rgb(255, 19, 35);\
}";

const static QString warn_qss =
    "QLabel{\
    color:rgb(226, 114, 10);\
}";
void LogItem::mousePressEvent(QMouseEvent *event)
{
    if (event->button() == Qt::RightButton) {
        // 获取系统剪贴板
        QClipboard *clipboard = QApplication::clipboard();
        QString str = ui->date->text()+" "+ui->type->text()+ " "+ui->txt->text();
        clipboard->setText(str);  // 将文本复制到剪贴板
        qDebug() << "Text copied to clipboard!";
        emit SigCpied();

    }
    QWidget::mousePressEvent(event);  // 保持 QLabel 的默认行为

}

LogItem::LogItem(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::LogItem)
{
    ui->setupUi(this);
}

LogItem::~LogItem()
{
    delete ui;
}

void LogItem::setErrorLog(QString error)
{
    ui->date->setText(QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss"));
    ui->type->setText("ERROR");
    ui->txt->setText(error);

    ui->txt->setStyleSheet(err_qss);
    ui->type->setStyleSheet(err_qss);
    ui->date->setStyleSheet(err_qss);
}

void LogItem::setInfoLog(QString info)
{
    ui->date->setText(QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss"));
    ui->type->setText("INFO");
    ui->txt->setText(info);
    ui->txt->setStyleSheet(nor_qss);
    ui->type->setStyleSheet(nor_qss);
    ui->date->setStyleSheet(nor_qss);
}

void LogItem::setWarnLog(QString warn)
{
    ui->date->setText(QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss"));
    ui->type->setText("WARN");
    ui->txt->setText(warn);
    ui->txt->setStyleSheet(warn_qss);
    ui->type->setStyleSheet(warn_qss);
    ui->date->setStyleSheet(warn_qss);
}

void LogItem::setDebugLog(QString debug)
{
    ui->date->setText(QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss"));
    ui->type->setText("DEBUG");
    ui->txt->setText(debug);
}
