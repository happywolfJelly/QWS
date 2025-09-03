#ifndef BACKWIDGET_H
#define BACKWIDGET_H

#include <QWidget>
///可更换背景的窗口组件
/// @details 可更换背景的窗口，利用QPainter绘制背景
/// @author hp
/// @date 2024-12-26
extern QString backimg ;

namespace Ui {
class BackWidget;
}

class BackWidget : public QWidget
{
    Q_OBJECT
protected:
    ///重绘事件
    void paintEvent(QPaintEvent *) override;
    ///鼠标按压事件
    void mousePressEvent(QMouseEvent *event) override;
public:
    explicit BackWidget(QWidget *parent = nullptr);
    ~BackWidget();
    ///加载背景图
    void loadPixmap(int index);
    ///索引
    int Index();
private:
    Ui::BackWidget *ui;
    QString url;//图片url
    int index;//索引
signals:
    void SigChangeBackIndex(int index);
};

#endif // BACKWIDGET_H
