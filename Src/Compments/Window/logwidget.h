#ifndef LOGWIDGET_H
#define LOGWIDGET_H

#include <QWidget>
#include <QList>
#include <QVboxLayout>
#include "logitem.h"
namespace Ui {
class LogWidget;
}

class LogWidget : public QWidget
{
    Q_OBJECT
protected:
     void paintEvent(QPaintEvent *) override;
public:
    explicit LogWidget(QWidget *parent = nullptr);
    ~LogWidget();
    void addError(QString err);
    void addLog(QString log);
    void addWarn(QString warn);
    void clean();
    void onCopy();
private:
    Ui::LogWidget *ui;
    QList<LogItem*> logs;
    QVBoxLayout* layout;
signals:
    void SigCpied();
};

#endif // LOGWIDGET_H
