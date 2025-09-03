#ifndef VALUELABLE_H
#define VALUELABLE_H

#include <QWidget>

namespace Ui {
class ValueLable;
}

class ValueLable : public QWidget
{
    Q_OBJECT

public:
    explicit ValueLable(QWidget *parent = nullptr);
    ~ValueLable();
    void setTittle(QString tittle);
    void setContent(QString str);
    void setTail(QString str);
    void setContentFont(QFont& font);
    void setTittleFont(QFont& font);
    void setTailFont(QFont& font);
    void WhiteStyle();
    void DarkStyle();
    void GaryStyle();
    QString Tittle();
    QString Content();
    QString Tail();
private:
    Ui::ValueLable *ui;

};

#endif // VALUELABLE_H
