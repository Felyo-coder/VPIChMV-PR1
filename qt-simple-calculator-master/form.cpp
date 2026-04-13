#include "form.h"
#include "ui_form.h"

#include <QFile>
#include <QTextStream>

Form::Form(QWidget *parent)
    : QTabWidget(parent)
    , ui(new Ui::Form)
{
    ui->setupUi(this);
    connect(ui->calcInstrBtn, &QPushButton::clicked, this, &Form::onCalcInstrBtnClick);
    connect(ui->histInstrBtn, &QPushButton::clicked, this, &Form::onHistInstrBtnClick);
}

Form::~Form()
{
    delete ui;
}

void Form::onCalcInstrBtnClick(){
    // ui->textBrowser->source() = "file:///home/maksp-ubuntu/Документы/VPiChMV_PR/1/qt-simple-calculator-master/calcInstruction.txt";
    // Путь к файлу (можно указать полный путь или использовать диалог)
    // QString filePath = "/home/maksp-ubuntu/Документы/VPiChMV_PR/1/qt-simple-calculator-master/calcInstruction.txt";    // Получаем путь к папке с исполняемым файлом
    // QString appPath = QCoreApplication::applicationDirPath();

    // Формируем полный путь
    // QString filePath = appPath + "/calcInstruction.txt";
    // если сборка для отладки - закинуть его в Debug
    QString filePath = "calcInstruction.txt";

    QFile file(filePath);

    if (file.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        QTextStream stream(&file);
        QString content = stream.readAll();
        ui->textBrowser->setText(content);
        file.close();
    }
    else
    {
        ui->textBrowser->setText("Ошибка: не удалось открыть файл!");
    }

}

void Form::onHistInstrBtnClick(){
    // histInstruction.txt
    QString filePath = "histInstruction.txt";

    QFile file(filePath);

    if (file.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        QTextStream stream(&file);
        QString content = stream.readAll();
        ui->textBrowser->setText(content);
        file.close();
    }
    else
    {
        ui->textBrowser->setText("Ошибка: не удалось открыть файл!");
    }
}
