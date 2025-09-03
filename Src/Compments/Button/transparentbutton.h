#ifndef TRANSPARENTBUTTON_H
#define TRANSPARENTBUTTON_H
//透明按钮
#include <QPushButton>
#include <./Compments/Button/pushbutton.h>
class TransparentButton : public QPushButton
{
    Q_OBJECT
public:
    TransparentButton(QWidget* parent = nullptr);
protected:
    void showEvent(QShowEvent *event) override;
    void paintEvent(QPaintEvent *event) override;
public:
    QString objname = "PushButton";
};

#endif // TRANSPARENTBUTTON_H
