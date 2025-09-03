#ifndef LOGITEM_H
#define LOGITEM_H

#include <QWidget>
#include <QDateTime>
#include <QClipboard>
#include <QMouseEvent>
namespace Ui {
class LogItem;
}

class LogItem : public QWidget
{
    Q_OBJECT
protected:
    void mousePressEvent(QMouseEvent *event) override ;
public:
    explicit LogItem(QWidget *parent = nullptr);
    ~LogItem();
    void setErrorLog(QString error);
    void setInfoLog(QString info);
    void setWarnLog(QString warn);
    void setDebugLog(QString debug);
private:
    Ui::LogItem *ui;
signals:
    void SigCpied();
};

#endif // LOGITEM_H
