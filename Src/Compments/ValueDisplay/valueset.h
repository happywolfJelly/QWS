#ifndef VALUESET_H
#define VALUESET_H

#include <QWidget>

namespace Ui {
class ValueSet;
}

class ValueSet : public QWidget
{
    Q_OBJECT

public:
    explicit ValueSet(QWidget *parent = nullptr);
    ~ValueSet();
    void setMax(int max);
    void setMin(int min);
    int Value();
    void setValue(int Val);
    void setObjectNames();
    void disable();
    void enable();
private slots:
    void on_des_clicked();

    void on_add_clicked();

    void on_horizontalSlider_sliderMoved(int position);

    //void init();
    void on_lineEdit_textChanged(const QString &arg1);

private:
    Ui::ValueSet *ui;
    int max=100;
    int min= 0;
    int val =10;
signals:
    void SigValueChaged(int value);
};

#endif // VALUESET_H
