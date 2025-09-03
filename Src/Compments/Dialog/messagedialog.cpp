#include "messagedialog.h"
#include "ui_messagedialog.h"

MessageDialog::MessageDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::MessageDialog)
{
    ui->setupUi(this);
    setWindowFlags(Qt::FramelessWindowHint | Qt::Tool);
    ui->pushButton->setObjectName("normal");
    ui->pushButton_2->setObjectName("normal");
}

MessageDialog::~MessageDialog()
{
    delete ui;
}

///设置提示内容
/// @details 设置并显示提示内容
/// @param txt:提示内容
void MessageDialog::setText(QString txt)
{
    ui->label->setText(txt);
}

void MessageDialog::on_pushButton_clicked()
{
    this->reject();
}


void MessageDialog::on_pushButton_2_clicked()
{
    this->accept();
}

