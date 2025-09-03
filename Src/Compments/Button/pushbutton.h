#ifndef PUSHBUTTON_H
#define PUSHBUTTON_H

#include <QPushButton>
#include <QEvent>
#include <./Compments/Style/style.h>
class PushButton : public QPushButton
{
    Q_OBJECT
public:
    PushButton(QWidget* parent = nullptr);
protected:
    void paintEvent(QPaintEvent *event) override;
    void showEvent(QShowEvent *event) override;
public:
    QString objname = "PushButton";
};

#endif // PUSHBUTTON_H
