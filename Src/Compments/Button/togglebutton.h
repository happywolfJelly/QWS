#ifndef TOGGLEBUTTON_H
#define TOGGLEBUTTON_H
#include <./Compments/Button/enablebutton.h>
#include <QPushButton>

class ToggleButton : public EnableButton
{
    Q_OBJECT
public:
    ToggleButton(QWidget* parent = nullptr);
protected:
    void paintEvent(QPaintEvent *event) override;
    void showEvent(QShowEvent *event) override;
private:
    void updateIconSize();
};

#endif // TOGGLEBUTTON_H
