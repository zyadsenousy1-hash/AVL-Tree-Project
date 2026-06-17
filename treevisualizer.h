#ifndef TREEVISUALIZER_H
#define TREEVISUALIZER_H

#include <QWidget>
#include <QPainter>
#include <QScrollArea>
#include "avltree.h"

class TreeVisualizer : public QWidget
{
    Q_OBJECT

public:
    explicit TreeVisualizer(QWidget *parent = nullptr);
    void setTree(AVL* tree);
    void updateVisualization();

protected:
    void paintEvent(QPaintEvent *event) override;

private:
    AVL* avlTree;
    
    struct NodePosition {
        int x;
        int y;
        AVL::node* node;
    };
    
    void calculatePositions();
    void drawNode(QPainter& painter, AVL::node* node, int x, int y, int horizontalSpacing);
    int calculateTreeHeight(AVL::node* node);
    int getNodeHeight(AVL::node* node);
    void drawSubtree(QPainter& painter, AVL::node* node, int x, int y, int horizontalSpacing, int level);
    
    QVector<NodePosition> nodePositions;
    int treeHeight;
    int nodeRadius;
    int levelHeight;
};

#endif // TREEVISUALIZER_H
