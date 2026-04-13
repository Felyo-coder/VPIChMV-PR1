/********************************************************************************
** Form generated from reading UI file 'form.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FORM_H
#define UI_FORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCommandLinkButton>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Form
{
public:
    QWidget *calcInstrTab;
    QVBoxLayout *verticalLayout;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout;
    QCommandLinkButton *calcInstrBtn;
    QCommandLinkButton *histInstrBtn;
    QTextBrowser *textBrowser;
    QWidget *hotkeysTab;
    QVBoxLayout *verticalLayout_3;
    QTextBrowser *textBrowser_2;
    QWidget *authorTab;
    QVBoxLayout *verticalLayout_4;
    QTextBrowser *textBrowser_3;

    void setupUi(QTabWidget *Form)
    {
        if (Form->objectName().isEmpty())
            Form->setObjectName(QString::fromUtf8("Form"));
        Form->resize(554, 473);
        calcInstrTab = new QWidget();
        calcInstrTab->setObjectName(QString::fromUtf8("calcInstrTab"));
        verticalLayout = new QVBoxLayout(calcInstrTab);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        scrollArea = new QScrollArea(calcInstrTab);
        scrollArea->setObjectName(QString::fromUtf8("scrollArea"));
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName(QString::fromUtf8("scrollAreaWidgetContents"));
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 530, 421));
        verticalLayout_2 = new QVBoxLayout(scrollAreaWidgetContents);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        calcInstrBtn = new QCommandLinkButton(scrollAreaWidgetContents);
        calcInstrBtn->setObjectName(QString::fromUtf8("calcInstrBtn"));

        horizontalLayout->addWidget(calcInstrBtn);

        histInstrBtn = new QCommandLinkButton(scrollAreaWidgetContents);
        histInstrBtn->setObjectName(QString::fromUtf8("histInstrBtn"));

        horizontalLayout->addWidget(histInstrBtn);


        verticalLayout_2->addLayout(horizontalLayout);

        textBrowser = new QTextBrowser(scrollAreaWidgetContents);
        textBrowser->setObjectName(QString::fromUtf8("textBrowser"));

        verticalLayout_2->addWidget(textBrowser);

        scrollArea->setWidget(scrollAreaWidgetContents);

        verticalLayout->addWidget(scrollArea);

        Form->addTab(calcInstrTab, QString());
        hotkeysTab = new QWidget();
        hotkeysTab->setObjectName(QString::fromUtf8("hotkeysTab"));
        verticalLayout_3 = new QVBoxLayout(hotkeysTab);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        textBrowser_2 = new QTextBrowser(hotkeysTab);
        textBrowser_2->setObjectName(QString::fromUtf8("textBrowser_2"));

        verticalLayout_3->addWidget(textBrowser_2);

        Form->addTab(hotkeysTab, QString());
        authorTab = new QWidget();
        authorTab->setObjectName(QString::fromUtf8("authorTab"));
        verticalLayout_4 = new QVBoxLayout(authorTab);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        textBrowser_3 = new QTextBrowser(authorTab);
        textBrowser_3->setObjectName(QString::fromUtf8("textBrowser_3"));

        verticalLayout_4->addWidget(textBrowser_3);

        Form->addTab(authorTab, QString());

        retranslateUi(Form);

        Form->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(Form);
    } // setupUi

    void retranslateUi(QTabWidget *Form)
    {
        Form->setWindowTitle(QCoreApplication::translate("Form", "TabWidget", nullptr));
        calcInstrBtn->setText(QCoreApplication::translate("Form", "\320\232\320\260\320\273\321\214\320\272\321\203\320\273\321\217\321\202\320\276\321\200", nullptr));
        histInstrBtn->setText(QCoreApplication::translate("Form", "\320\230\321\201\321\202\320\276\321\200\320\270\321\217", nullptr));
        textBrowser->setMarkdown(QString());
        Form->setTabText(Form->indexOf(calcInstrTab), QCoreApplication::translate("Form", "\320\230\320\275\321\201\321\202\321\200\321\203\320\272\321\206\320\270\321\217", nullptr));
        Form->setTabText(Form->indexOf(hotkeysTab), QCoreApplication::translate("Form", "\320\223\320\276\321\200\321\217\321\207\320\270\320\265 \320\272\320\273\320\260\320\262\320\270\321\210\320\270", nullptr));
        Form->setTabText(Form->indexOf(authorTab), QCoreApplication::translate("Form", "\320\220\320\262\321\202\320\276\321\200\321\213", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Form: public Ui_Form {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FORM_H
