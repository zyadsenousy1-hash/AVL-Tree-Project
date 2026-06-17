#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QListWidget>
#include "avltree.h"
#include "treevisualizer.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void onLoadTextClicked();
    void onAddReplacementClicked();
    void onRemoveReplacementClicked();
    void onClearReplacementsClicked();
    void onApplyReplacementsClicked();
    void onQueryPositionClicked();
    void onClearAllClicked();

private:
    Ui::MainWindow *ui;
    AVL tree;
    TreeVisualizer* treeVisualizer;
    
    void updateTextDisplay();
    void updateStatus(const QString& message);
};

#endif 
