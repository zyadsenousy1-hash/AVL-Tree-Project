/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QGroupBox *inputGroupBox;
    QVBoxLayout *verticalLayout_2;
    QPlainTextEdit *inputTextEdit;
    QPushButton *loadTextButton;
    QGroupBox *replacementGroupBox;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout;
    QLabel *charLabel;
    QLineEdit *charLineEdit;
    QLabel *replaceWithLabel;
    QLineEdit *replaceWithLineEdit;
    QPushButton *addReplacementButton;
    QListWidget *replacementsList;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *removeReplacementButton;
    QPushButton *clearReplacementsButton;
    QSpacerItem *horizontalSpacer;
    QPushButton *applyReplacementsButton;
    QGroupBox *visualizationGroupBox;
    QVBoxLayout *verticalLayout_5;
    QWidget *visualizationContainer;
    QGroupBox *currentTextGroupBox;
    QVBoxLayout *verticalLayout_4;
    QPlainTextEdit *currentTextEdit;
    QGroupBox *queryGroupBox;
    QHBoxLayout *horizontalLayout_3;
    QLabel *positionLabel;
    QSpinBox *positionSpinBox;
    QPushButton *queryButton;
    QLabel *queryResultLabel;
    QSpacerItem *horizontalSpacer_2;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *clearAllButton;
    QMenuBar *menubar;
    QMenu *menuFile;
    QMenu *menuHelp;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(900, 700);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        inputGroupBox = new QGroupBox(centralwidget);
        inputGroupBox->setObjectName("inputGroupBox");
        verticalLayout_2 = new QVBoxLayout(inputGroupBox);
        verticalLayout_2->setObjectName("verticalLayout_2");
        inputTextEdit = new QPlainTextEdit(inputGroupBox);
        inputTextEdit->setObjectName("inputTextEdit");
        inputTextEdit->setMaximumHeight(100);

        verticalLayout_2->addWidget(inputTextEdit);

        loadTextButton = new QPushButton(inputGroupBox);
        loadTextButton->setObjectName("loadTextButton");

        verticalLayout_2->addWidget(loadTextButton);


        verticalLayout->addWidget(inputGroupBox);

        replacementGroupBox = new QGroupBox(centralwidget);
        replacementGroupBox->setObjectName("replacementGroupBox");
        verticalLayout_3 = new QVBoxLayout(replacementGroupBox);
        verticalLayout_3->setObjectName("verticalLayout_3");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        charLabel = new QLabel(replacementGroupBox);
        charLabel->setObjectName("charLabel");

        horizontalLayout->addWidget(charLabel);

        charLineEdit = new QLineEdit(replacementGroupBox);
        charLineEdit->setObjectName("charLineEdit");
        charLineEdit->setMaximumWidth(50);
        charLineEdit->setMaxLength(1);

        horizontalLayout->addWidget(charLineEdit);

        replaceWithLabel = new QLabel(replacementGroupBox);
        replaceWithLabel->setObjectName("replaceWithLabel");

        horizontalLayout->addWidget(replaceWithLabel);

        replaceWithLineEdit = new QLineEdit(replacementGroupBox);
        replaceWithLineEdit->setObjectName("replaceWithLineEdit");

        horizontalLayout->addWidget(replaceWithLineEdit);

        addReplacementButton = new QPushButton(replacementGroupBox);
        addReplacementButton->setObjectName("addReplacementButton");

        horizontalLayout->addWidget(addReplacementButton);


        verticalLayout_3->addLayout(horizontalLayout);

        replacementsList = new QListWidget(replacementGroupBox);
        replacementsList->setObjectName("replacementsList");
        replacementsList->setMaximumHeight(120);

        verticalLayout_3->addWidget(replacementsList);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        removeReplacementButton = new QPushButton(replacementGroupBox);
        removeReplacementButton->setObjectName("removeReplacementButton");

        horizontalLayout_2->addWidget(removeReplacementButton);

        clearReplacementsButton = new QPushButton(replacementGroupBox);
        clearReplacementsButton->setObjectName("clearReplacementsButton");

        horizontalLayout_2->addWidget(clearReplacementsButton);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        applyReplacementsButton = new QPushButton(replacementGroupBox);
        applyReplacementsButton->setObjectName("applyReplacementsButton");
        applyReplacementsButton->setStyleSheet(QString::fromUtf8("background-color: #4CAF50; color: white; font-weight: bold;"));

        horizontalLayout_2->addWidget(applyReplacementsButton);


        verticalLayout_3->addLayout(horizontalLayout_2);


        verticalLayout->addWidget(replacementGroupBox);

        visualizationGroupBox = new QGroupBox(centralwidget);
        visualizationGroupBox->setObjectName("visualizationGroupBox");
        verticalLayout_5 = new QVBoxLayout(visualizationGroupBox);
        verticalLayout_5->setObjectName("verticalLayout_5");
        visualizationContainer = new QWidget(visualizationGroupBox);
        visualizationContainer->setObjectName("visualizationContainer");
        visualizationContainer->setMinimumSize(QSize(0, 300));

        verticalLayout_5->addWidget(visualizationContainer);


        verticalLayout->addWidget(visualizationGroupBox);

        currentTextGroupBox = new QGroupBox(centralwidget);
        currentTextGroupBox->setObjectName("currentTextGroupBox");
        verticalLayout_4 = new QVBoxLayout(currentTextGroupBox);
        verticalLayout_4->setObjectName("verticalLayout_4");
        currentTextEdit = new QPlainTextEdit(currentTextGroupBox);
        currentTextEdit->setObjectName("currentTextEdit");
        currentTextEdit->setReadOnly(true);

        verticalLayout_4->addWidget(currentTextEdit);


        verticalLayout->addWidget(currentTextGroupBox);

        queryGroupBox = new QGroupBox(centralwidget);
        queryGroupBox->setObjectName("queryGroupBox");
        horizontalLayout_3 = new QHBoxLayout(queryGroupBox);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        positionLabel = new QLabel(queryGroupBox);
        positionLabel->setObjectName("positionLabel");

        horizontalLayout_3->addWidget(positionLabel);

        positionSpinBox = new QSpinBox(queryGroupBox);
        positionSpinBox->setObjectName("positionSpinBox");
        positionSpinBox->setMinimum(1);
        positionSpinBox->setMaximum(999999999);

        horizontalLayout_3->addWidget(positionSpinBox);

        queryButton = new QPushButton(queryGroupBox);
        queryButton->setObjectName("queryButton");

        horizontalLayout_3->addWidget(queryButton);

        queryResultLabel = new QLabel(queryGroupBox);
        queryResultLabel->setObjectName("queryResultLabel");
        queryResultLabel->setStyleSheet(QString::fromUtf8("font-weight: bold; font-size: 14px;"));

        horizontalLayout_3->addWidget(queryResultLabel);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_2);


        verticalLayout->addWidget(queryGroupBox);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_3);

        clearAllButton = new QPushButton(centralwidget);
        clearAllButton->setObjectName("clearAllButton");
        clearAllButton->setStyleSheet(QString::fromUtf8("background-color: #f44336; color: white;"));

        horizontalLayout_4->addWidget(clearAllButton);


        verticalLayout->addLayout(horizontalLayout_4);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 900, 24));
        menuFile = new QMenu(menubar);
        menuFile->setObjectName("menuFile");
        menuHelp = new QMenu(menubar);
        menuHelp->setObjectName("menuHelp");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuFile->menuAction());
        menubar->addAction(menuHelp->menuAction());

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "AVL Tree Text Manipulation", nullptr));
        inputGroupBox->setTitle(QCoreApplication::translate("MainWindow", "Input Text", nullptr));
        inputTextEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Enter your text here...", nullptr));
        loadTextButton->setText(QCoreApplication::translate("MainWindow", "Load Text into AVL Tree", nullptr));
        replacementGroupBox->setTitle(QCoreApplication::translate("MainWindow", "Character Replacement Rules", nullptr));
        charLabel->setText(QCoreApplication::translate("MainWindow", "Replace Char:", nullptr));
        charLineEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "c", nullptr));
        replaceWithLabel->setText(QCoreApplication::translate("MainWindow", "With String:", nullptr));
        replaceWithLineEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "replacement string", nullptr));
        addReplacementButton->setText(QCoreApplication::translate("MainWindow", "Add Rule", nullptr));
        removeReplacementButton->setText(QCoreApplication::translate("MainWindow", "Remove Selected", nullptr));
        clearReplacementsButton->setText(QCoreApplication::translate("MainWindow", "Clear All Rules", nullptr));
        applyReplacementsButton->setText(QCoreApplication::translate("MainWindow", "Apply All Rules", nullptr));
        visualizationGroupBox->setTitle(QCoreApplication::translate("MainWindow", "AVL Tree Visualization", nullptr));
        currentTextGroupBox->setTitle(QCoreApplication::translate("MainWindow", "Current Text in AVL Tree", nullptr));
        currentTextEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Current text will be displayed here after loading...", nullptr));
        queryGroupBox->setTitle(QCoreApplication::translate("MainWindow", "Query Character at Position", nullptr));
        positionLabel->setText(QCoreApplication::translate("MainWindow", "Position (1-indexed):", nullptr));
        queryButton->setText(QCoreApplication::translate("MainWindow", "Get Character", nullptr));
        queryResultLabel->setText(QCoreApplication::translate("MainWindow", "Result: ", nullptr));
        clearAllButton->setText(QCoreApplication::translate("MainWindow", "Clear All", nullptr));
        menuFile->setTitle(QCoreApplication::translate("MainWindow", "File", nullptr));
        menuHelp->setTitle(QCoreApplication::translate("MainWindow", "Help", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
