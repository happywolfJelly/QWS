#include "valueset.h"
#include "ui_valueset.h"

ValueSet::ValueSet(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ValueSet)
{
    ui->setupUi(this);
    setObjectNames();
    ui->horizontalSlider->setMaximum(max);
    ui->horizontalSlider->setMinimum(min);
}

ValueSet::~ValueSet()
{
    delete ui;
}

void ValueSet::setMax(int max)
{
    this->max = max;
    ui->horizontalSlider->setMaximum(max);
}

void ValueSet::setMin(int min)
{
    this->min = min;
    ui->horizontalSlider->setMinimum(min);
}

int ValueSet::Value()
{

    return this->val;
}

void ValueSet::setValue(int Val)
{
    ui->lineEdit->setText(QString::number(Val));
    this->val = Val;
    ui->horizontalSlider->setValue(Val);
}

void ValueSet::setObjectNames()
{
    ui->add->setObjectName("date");
    ui->des->setObjectName("date");
    ui->lineEdit->setObjectName("normal2");

}

void ValueSet::disable()
{
    ui->add->setEnabled(false);
    ui->des->setEnabled(false);
    ui->lineEdit->setEnabled(false);
    ui->horizontalSlider->setEnabled(false);
}

void ValueSet::enable()
{
    ui->add->setEnabled(true);
    ui->des->setEnabled(true);
    ui->lineEdit->setEnabled(true);
    ui->horizontalSlider->setEnabled(true);
}

void ValueSet::on_des_clicked()
{
     val--;
    if(val<=min)
    {
        val = min;

    }
    ui->horizontalSlider->setValue(val);

    ui->lineEdit->setText(QString::number(val));

    emit SigValueChaged(val);
}


void ValueSet::on_add_clicked()
{
    val++;
    if(val>=max)
    {
        val = max;

    }
    ui->horizontalSlider->setValue(val);
    ui->lineEdit->setText(QString::number(val));
    emit SigValueChaged(val);
}


void ValueSet::on_horizontalSlider_sliderMoved(int position)
{
    val = position;
    ui->lineEdit->setText(QString::number(val));
    emit SigValueChaged(val);
}


void ValueSet::on_lineEdit_textChanged(const QString &arg1)
{
    bool ok = false;
    val = arg1.toInt(&ok,10);
    if(!ok)
    {
        val = 0;
    }
    if(val>=max)
    {
        val = max;

    }
    if(val<=min)
    {
        val = min;

    }
     ui->horizontalSlider->setValue(val);
     ui->lineEdit->setText(QString::number(val));
     emit SigValueChaged(val);
}

