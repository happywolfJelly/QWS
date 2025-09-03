#ifndef ENABLEBUTTON_H
#define ENABLEBUTTON_H

#include <QPushButton>
#include <QResizeEvent>
class EnableButton : public QPushButton
{
    Q_OBJECT

    // 添加这些属性以便在Qt设计师中可以看到
    Q_PROPERTY(bool enable READ Enable WRITE setEnable)
    Q_PROPERTY(QIcon onIcon READ onIcon WRITE setOnModeIcon)
    Q_PROPERTY(QIcon offIcon READ offIcon WRITE setOffModeIcon)
    Q_PROPERTY(QIcon disableIcon READ disableIcon WRITE setDisableIcon)

public:
    EnableButton();
    EnableButton(QWidget* parent = nullptr);
    void setEnable(bool enable);//设置使能
    void turnOn();//开启
    void turnOFF();//关闭
    bool Enable();//使能
    void setOnModeIcon(QIcon ico);//设置开启时的图标
    void setOffModeIcon(QIcon ico);//设置关闭时的图标
    void setDisableIcon(QIcon ico);// 设置禁用时的图标
    void setPlayStyle();//设置为播放器样式
    void setToggleStyle();//设置为Toggle样式
    void setDefualtStyle();//设置为默认样式


    // 获取图标
    QIcon onIcon() const { return icon_on; }
    QIcon offIcon() const { return icon_off; }
    QIcon disableIcon() const { return icon_disable; }
protected:
    void showEvent(QShowEvent *event) override;
    void paintEvent(QPaintEvent *event) override;
private:
    void checkEnable();//检查使能
private:
    bool enable = false;//使能
    QIcon icon_off = QIcon("://img/disable.png");
    QIcon icon_on = QIcon("://img/on.png");
    QIcon icon_disable = QIcon("://img/disable.png");
signals:
    void SigEnableChanged(bool enbale);
    void SigTurnOn();
    void SigTurnOFF();
};

#endif // ENABLEBUTTON_H
