#include "textunderbutton.h"

TextUnderButton::TextUnderButton(QWidget *parent)
    : QWidget{parent}
{
    button = new QPushButton(this);
    label = new QLabel(this);
    vbox = new QVBoxLayout(this);
    vbox->addWidget(button);
    vbox->addWidget(label);

    vbox->setStretch(0,9);
    vbox->setStretch(1,1);

    button->setObjectName("TextUnderButton");
    label->setObjectName("TextUnderButton");

}
