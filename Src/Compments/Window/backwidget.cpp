#include "backwidget.h"
#include "qpainter.h"
#include "ui_backwidget.h"
#include <QMouseEvent>
QString backimg = "./conf/image/%1.jpg";

///重绘事件
/// @details 绘制背景图
void BackWidget::paintEvent(QPaintEvent *)
{
    QPixmap pixmap = QPixmap("./conf/image/1.jpg").scaled(this->size());
    if (pixmap.isNull()) {
        qDebug() << "Image not loaded!";
        return;  // 如果图片加载失败，退出绘制函数
    }

    QPainter painter(this);

    painter.drawPixmap(this->rect(), pixmap);
}

///鼠标按压事件
void BackWidget::mousePressEvent(QMouseEvent *event)
{
    // if(event->button() == Qt::LeftButton)
    // {
    //     emit SigChangeBackIndex(this->index);
    // }
    // QWidget::mousePressEvent(event);
}

///构造
BackWidget::BackWidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::BackWidget)
{
    ui->setupUi(this);
    loadPixmap(1);

}

///析构
BackWidget::~BackWidget()
{
    delete ui;
}

///加载背景图
/// @details 加载背景图，背景图要命名为 数字.jpg
/// @param index:索引---图片名
void BackWidget::loadPixmap(int index)
{
    this->url = backimg.arg(index);
    this->index = index;
    update();
}

int BackWidget::Index()
{
    return index;
}
