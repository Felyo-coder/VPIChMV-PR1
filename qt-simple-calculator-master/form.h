#ifndef FORM_H
#define FORM_H

#include <QTabWidget>

namespace Ui {
class Form;
}

class Form : public QTabWidget
{
    Q_OBJECT

public:
    explicit Form(QWidget *parent = nullptr);
    ~Form();

private slots:
    void onCalcInstrBtnClick();
    void onHistInstrBtnClick();

private:
    Ui::Form *ui;
};

#endif // FORM_H
