#ifndef MESSAGEDIALOG_H
#define MESSAGEDIALOG_H
///信息对话框
/// @details 实现QMessageBox类似的功能
/// @author hp
/// @date 2025-8-7
#include <QDialog>

namespace Ui {
class MessageDialog;
}

class MessageDialog : public QDialog
{
    Q_OBJECT

public:
    explicit MessageDialog(QWidget *parent = nullptr);
    ~MessageDialog();
    ///设置提示内容
    void setText(QString txt);
private slots:
    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

private:
    Ui::MessageDialog *ui;
};

#endif // MESSAGEDIALOG_H
