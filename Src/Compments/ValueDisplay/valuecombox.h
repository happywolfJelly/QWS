#ifndef VALUECOMBOX_H
#define VALUECOMBOX_H

#include <QWidget>

namespace Ui {
class ValueCombox;
}

class ValueCombox : public QWidget
{
    Q_OBJECT

public:
    explicit ValueCombox(QWidget *parent = nullptr);
    ~ValueCombox();
    double Value();
    double Max();
    double Min();
    double Step();
    void setValue(double value);
    void setMax(double value);
    void setMin(double min);
    void setRange(double max , double min);
    void setStep(double step);
    void setTip(QString tip);
    void setFont(QFont& font);
    void setUpIcon(QIcon icon);
    void setDownIcon(QIcon icon);
    void setIconSize(QSize size);
    void setWhiteStyle();
    void setDarkStyle();
    void setGaryStyle();

private slots:
    void on_up_clicked();

    void on_down_clicked();

    void on_input_textChanged(const QString &arg1);

private:
    Ui::ValueCombox *ui;
    double value = 0;//值
    double max = 99999;//最大值
    double min = -99999;//最小值
    double step = 1;//步进

    QString gary = "ValueCombox > QLineEdit{"
                   "border:none;"
                   "background-color:rgb(131, 129, 129);"
                   "color:rgb(0,0,0);"
                   "}"
                   "ValueCombox > QGroupBox#box{"
                   "border:none;"
                   "border-radius:12px;"
                   "background-color:rgb(131, 129, 129);"
                   "}"
                   "ValueCombox > QPushButton{"
                   "border:none;"
                   "background-color:rgb(131, 129, 129);"
                   "}"
                   "ValueCombox > QLabel{"
                   "color:rgb(0,0,0);"
                   "}";
    QString dark = "ValueCombox > QLineEdit{"
                   "border:none;"
                   "background-color:rgb(16, 16, 16);"
                   "color:rgb(255,255,255);"
                   "}"
                   "ValueCombox > QGroupBox{"
                   "border:none;"
                   "border-radius:12px;"
                   "background-color:rgb(16, 16, 16);"
                   "}"
                   "ValueCombox > QPushButton{"
                   "border:none;"
                   "background-color:rgb(16, 16, 16);"
                   "}"
                   "ValueCombox > QLabel{"
                   "color:rgb(255,255,255);"
                   "}";
    QString white = "ValueCombox > QLineEdit#input{"
                    "border:none;"
                    "background-color:rgb(189, 186, 186);"
                    "color:rgb(0,0,0);"
                    "}"
                    "ValueCombox > QGroupBox#box{"
                    "border:none;"
                    "border-radius:12px;"
                    "background-color:rgb(189, 186, 186);"
                    "}"
                    "ValueCombox > QPushButton{"
                    "border:none;"
                    "background-color:rgb(189, 186, 186);"
                    "}"
                    "ValueCombox > QLabel{"
                    "color:rgb(0,0,0);"
                    "}";

signals:
    void valueChanged(double value);
};

#endif // VALUECOMBOX_H
