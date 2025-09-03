#ifndef TEXTUNDERBUTTON_H
#define TEXTUNDERBUTTON_H
//文字在底下的按钮
#include <QtWidgets>

class TextUnderButton : public QWidget
{
    Q_OBJECT
public:
    explicit TextUnderButton(QWidget *parent = nullptr);
private:
    QPushButton* button;
    QLabel* label;
    QVBoxLayout* vbox;
signals:
};

#endif // TEXTUNDERBUTTON_H
