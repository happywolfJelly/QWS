#include "logwidget.h"
#include "qpainter.h"
#include "qscroller.h"
#include "qtimer.h"
#include "ui_logwidget.h"
#include <QScrollBar>
void LogWidget::paintEvent(QPaintEvent *)
{
    // QPixmap pixmap = QPixmap("./imgs/back.png").scaled(this->size());
    // if (pixmap.isNull()) {
    //     qDebug() << "Image not loaded!";
    //     return;  // 如果图片加载失败，退出绘制函数
    // }

    // QPainter painter(this);

    // painter.drawPixmap(this->rect(), pixmap);

}

LogWidget::LogWidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::LogWidget)
{
    ui->setupUi(this);
    this->layout = new QVBoxLayout(ui->scrollAreaWidgetContents);
    layout->setContentsMargins(0,0,0,0);
    layout->setAlignment(Qt::AlignTop);
    QScroller::grabGesture(ui->scrollArea->viewport(), QScroller::LeftMouseButtonGesture);
}

LogWidget::~LogWidget()
{
    delete ui;
}

void LogWidget::addError(QString err)
{
    LogItem* item = new LogItem(ui->scrollAreaWidgetContents)    ;
    layout->addWidget(item);
    item->setErrorLog(err);
     this->logs.append(item);
    if(logs.size()>=50)
    {
        LogItem* head = logs.first();
        head->close();
        delete head;
         logs.removeFirst();
    }
    connect(item,&LogItem::SigCpied,this,&LogWidget::onCopy);
    QTimer::singleShot(50, [this]() {
        QScrollBar *scrollBar = ui->scrollArea->verticalScrollBar();
        scrollBar->setValue(scrollBar->maximum());
    });
}


void LogWidget::addLog(QString log)
{
    LogItem* item = new LogItem(ui->scrollAreaWidgetContents)    ;
    layout->addWidget(item);
    item->setInfoLog(log);
    this->logs.append(item);
    if(logs.size()>=200)
    {
        LogItem* head = logs.first();
        head->close();
        delete head;
        logs.removeFirst();
    }
    connect(item,&LogItem::SigCpied,this,&LogWidget::onCopy);
    QTimer::singleShot(50, [this]() {
        QScrollBar *scrollBar = ui->scrollArea->verticalScrollBar();
        scrollBar->setValue(scrollBar->maximum());
    });
}

void LogWidget::addWarn(QString warn)
{
    LogItem* item = new LogItem(ui->scrollAreaWidgetContents)    ;
    layout->addWidget(item);
    item->setWarnLog(warn);
    this->logs.append(item);
    if(logs.size()>=200)
    {
        LogItem* head = logs.first();
        head->close();
        delete head;
        logs.removeFirst();
    }
    connect(item,&LogItem::SigCpied,this,&LogWidget::onCopy);
    QTimer::singleShot(50, [this]() {
        QScrollBar *scrollBar = ui->scrollArea->verticalScrollBar();
        scrollBar->setValue(scrollBar->maximum());
    });
}

void LogWidget::clean()
{
    foreach (LogItem* item, logs) {
        item->close();
    }
    logs.clear();
}

void LogWidget::onCopy()
{
    emit SigCpied();
}
