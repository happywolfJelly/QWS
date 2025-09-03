#include "valuecombox.h"
#include "ui_valuecombox.h"

ValueCombox::ValueCombox(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ValueCombox)
{
    ui->setupUi(this);
    ui->input->setText(QString::number(value));

    ui->input->setObjectName("ValueCombox");
    ui->box->setObjectName("ValueCombox");
    ui->label->setObjectName("ValueCombox");
    ui->down->setObjectName("ValueCombox");
    ui->up->setObjectName("ValueCombox");
}

ValueCombox::~ValueCombox()
{
    delete ui;
}

double ValueCombox::Value()
{
    return this->value;
}

double ValueCombox::Max()
{
    return this->max;
}

double ValueCombox::Min()
{
    return this->min;
}

double ValueCombox::Step()
{
    return this->step;
}

void ValueCombox::setValue(double value)
{
    this->value = value;
    if(this->value>this->max) this->value = max;
    if(this->value<this->min) this->value = min;

    ui->input ->setText(QString::number(this->value));

     emit valueChanged(this->value);
}

void ValueCombox::setMax(double value)
{
    this->max = value;
    if(this->max<this->min)
    {
        this->max = this->min;
    }
}

void ValueCombox::setMin(double min)
{
    this->min = min;
    if(this->min>this->max)
    {
        this->max = this->min;
    }
}

void ValueCombox::setRange(double max, double min)
{
    this->max = max;
    this->min = min;
    if(this->min>this->max)
    {
        this->max = this->min;
    }
}

void ValueCombox::setStep(double step)
{
    this->step = step;
    if(step == 0)
    {
        this->step = 0.1;
    }
}

void ValueCombox::setTip(QString tip)
{
    ui->label->setText(tip);
}

void ValueCombox::setFont(QFont &font)
{
    ui->label->setFont(font);
    ui->input->setFont(font);
}

void ValueCombox::setUpIcon(QIcon icon)
{
    ui->up->setIcon(icon);
}

void ValueCombox::setDownIcon(QIcon icon)
{
    ui->down->setIcon(icon);
}

void ValueCombox::setIconSize(QSize size)
{
    ui->down->setIconSize(size);
    ui->up->setIconSize(size);
}

void ValueCombox::setWhiteStyle()
{

    this->setStyleSheet(white);
}

void ValueCombox::setDarkStyle()
{

    this->setStyleSheet(dark);
    ui->input->setStyleSheet("QLineEdit{"
                   "border:none;"
                   "background-color:rgb(16, 16, 16);"
                   "color:rgb(255,255,255);"
                             "}");
}

void ValueCombox::setGaryStyle()
{

    this->setStyleSheet(gary);
}


void ValueCombox::on_up_clicked()
{
    double v = this->value+this->step;
    this->setValue(v);
}


void ValueCombox::on_down_clicked()
{
    double v = this->value-this->step;
    this->setValue(v);
}


void ValueCombox::on_input_textChanged(const QString &arg1)
{
    if (arg1.isEmpty()) {
        this->value = 0;
        return;
    }

    bool isNumber;
    double num = arg1.toDouble(&isNumber);

    if (isNumber) {
        this->setValue(num);
    } else {
        this->setValue(0);
    }

}

