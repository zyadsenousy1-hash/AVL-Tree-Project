#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QInputDialog>
#include <QScrollArea>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    
    
    treeVisualizer = new TreeVisualizer(this);
    treeVisualizer->setTree(&tree);
    
    //  scroll area for tree visualization
    QScrollArea* scrollArea = new QScrollArea(ui->visualizationContainer);
    scrollArea->setWidget(treeVisualizer);
    scrollArea->setWidgetResizable(false);
    
    //  visualization container
    QVBoxLayout* vizLayout = new QVBoxLayout(ui->visualizationContainer);
    vizLayout->addWidget(scrollArea);
    vizLayout->setContentsMargins(0, 0, 0, 0);
    
    // Connect signals 
    connect(ui->loadTextButton, &QPushButton::clicked, this, &MainWindow::onLoadTextClicked);
    connect(ui->addReplacementButton, &QPushButton::clicked, this, &MainWindow::onAddReplacementClicked);
    connect(ui->removeReplacementButton, &QPushButton::clicked, this, &MainWindow::onRemoveReplacementClicked);
    connect(ui->clearReplacementsButton, &QPushButton::clicked, this, &MainWindow::onClearReplacementsClicked);
    connect(ui->applyReplacementsButton, &QPushButton::clicked, this, &MainWindow::onApplyReplacementsClicked);
    connect(ui->queryButton, &QPushButton::clicked, this, &MainWindow::onQueryPositionClicked);
    connect(ui->clearAllButton, &QPushButton::clicked, this, &MainWindow::onClearAllClicked);
    
    updateStatus("Ready");
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onLoadTextClicked()
{
    QString text = ui->inputTextEdit->toPlainText();
    
    if (text.isEmpty()) {
        QMessageBox::warning(this, "Warning", "Please enter some text first!");
        return;
    }
    
    tree.clear();
    tree.buildFromString(text.toStdString());
    
    updateTextDisplay();
    treeVisualizer->updateVisualization();
    updateStatus("Text loaded successfully! Size: " + QString::number(tree.getSize()) + " characters");
}

void MainWindow::onAddReplacementClicked()
{
    QString charToReplace = ui->charLineEdit->text();
    QString replaceWith = ui->replaceWithLineEdit->text();
    
    if (charToReplace.isEmpty()) {
        QMessageBox::warning(this, "Warning", "Please enter a character to replace!");
        return;
    }
    
    if (charToReplace.length() != 1) {
        QMessageBox::warning(this, "Warning", "Please enter exactly one character!");
        return;
    }
    
    QString item = QString("'%1' → \"%2\"").arg(charToReplace).arg(replaceWith);
    ui->replacementsList->addItem(item);
    
    ui->charLineEdit->clear();
    ui->replaceWithLineEdit->clear();
    ui->charLineEdit->setFocus();
    
    updateStatus("Replacement rule added");
}

void MainWindow::onRemoveReplacementClicked()
{
    QListWidgetItem* item = ui->replacementsList->currentItem();
    if (item) {
        delete item;
        updateStatus("Replacement rule removed");
    } else {
        QMessageBox::warning(this, "Warning", "Please select a replacement rule to remove!");
    }
}

void MainWindow::onClearReplacementsClicked()
{
    ui->replacementsList->clear();
    updateStatus("All replacement rules cleared");
}

void MainWindow::onApplyReplacementsClicked()
{
    if (tree.getSize() == 0) {
        QMessageBox::warning(this, "Warning", "Please load text first!");
        return;
    }
    
    if (ui->replacementsList->count() == 0) {
        QMessageBox::warning(this, "Warning", "No replacement rules to apply!");
        return;
    }
    
    int count = ui->replacementsList->count();
    
    for (int i = 0; i < count; i++) {
        QString item = ui->replacementsList->item(i)->text();
        
        // Parse the item: "'c' → "string""
        int arrowPos = item.indexOf(" → ");
        if (arrowPos == -1) continue;
        
        QString charPart = item.left(arrowPos);
        QString stringPart = item.mid(arrowPos + 3);
        
        // Extract character (between single quotes)
        int firstQuote = charPart.indexOf("'");
        int secondQuote = charPart.indexOf("'", firstQuote + 1);
        if (firstQuote == -1 || secondQuote == -1) continue;
        
        QChar ch = charPart.mid(firstQuote + 1, 1)[0];
        
        // Extract replacement string (between double quotes)
        int firstDQuote = stringPart.indexOf("\"");
        int secondDQuote = stringPart.lastIndexOf("\"");
        if (firstDQuote == -1 || secondDQuote == -1) continue;
        
        QString replaceStr = stringPart.mid(firstDQuote + 1, secondDQuote - firstDQuote - 1);
        
        tree.replaceChar(ch.toLatin1(), replaceStr.toStdString());
    }
    
    updateTextDisplay();
    treeVisualizer->updateVisualization();
    updateStatus(QString("Applied %1 replacement rule(s)").arg(count));
}

void MainWindow::onQueryPositionClicked()
{
    if (tree.getSize() == 0) {
        QMessageBox::warning(this, "Warning", "Please load text first!");
        return;
    }
    
    long long pos = ui->positionSpinBox->value();
    
    if (pos < 1 || pos > tree.getSize()) {
        ui->queryResultLabel->setText("Result: none (out of range)");
        updateStatus("Position out of range");
        return;
    }
    
    char result = tree.getChar(pos);
    
    if (result == 0) {
        ui->queryResultLabel->setText("Result: none");
    } else {
        ui->queryResultLabel->setText(QString("Result: '%1'").arg(result));
    }
    
    updateStatus(QString("Queried position %1").arg(pos));
}

void MainWindow::onClearAllClicked()
{
    tree.clear();
    ui->inputTextEdit->clear();
    ui->currentTextEdit->clear();
    ui->replacementsList->clear();
    ui->charLineEdit->clear();
    ui->replaceWithLineEdit->clear();
    ui->queryResultLabel->setText("Result: ");
    treeVisualizer->updateVisualization();
    
    updateStatus("All data cleared");
}

void MainWindow::updateTextDisplay()
{
    if (tree.getSize() == 0) {
        ui->currentTextEdit->setPlainText("");
        return;
    }
    
    string text = tree.getAllText();
    ui->currentTextEdit->setPlainText(QString::fromStdString(text));
}

void MainWindow::updateStatus(const QString& message)
{
    ui->statusbar->showMessage(message, 3000);
}
