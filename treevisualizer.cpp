#include "treevisualizer.h"
#include <QPainter>
#include <QPen>
#include <QBrush>
#include <QFont>
#include <cmath>

TreeVisualizer::TreeVisualizer(QWidget *parent)
    : QWidget(parent), avlTree(nullptr), treeHeight(0), nodeRadius(25), levelHeight(80)
{
    setMinimumSize(800, 400);
    setBackgroundRole(QPalette::Base);
    setAutoFillBackground(true);
}

void TreeVisualizer::setTree(AVL* tree)
{
    avlTree = tree;
    updateVisualization();
}

void TreeVisualizer::updateVisualization()
{
    if (avlTree) {
        nodePositions.clear();
        update(); // Trigger a repaint
    }
}

int TreeVisualizer::getNodeHeight(AVL::node* node)
{
    if (node == nullptr) {
        return 0;
    }
    return node->height;
}

int TreeVisualizer::calculateTreeHeight(AVL::node* node)
{
    if (node == nullptr) {
        return 0;
    }
    return getNodeHeight(node);
}

void TreeVisualizer::paintEvent(QPaintEvent *event)
{
    Q_UNUSED(event);
    
    QPainter painter(this);
    painter.setRenderHint(QPainter::Antialiasing);
    
    // Clear background
    painter.fillRect(rect(), Qt::white);
    
    if (!avlTree) {
        painter.setPen(Qt::gray);
        painter.drawText(rect(), Qt::AlignCenter, "No tree loaded");
        return;
    }
    
    AVL::node* root = avlTree->getRoot();
    
    if (!root) {
        painter.setPen(Qt::gray);
        painter.drawText(rect(), Qt::AlignCenter, "Tree is empty");
        return;
    }
    
    // Calculate tree dimensions
    treeHeight = calculateTreeHeight(root);
    int widgetWidth = width();
    int startX = widgetWidth / 2;
    int startY = 50;
    int horizontalSpacing = widgetWidth / 2;
    
    // Adjust widget height based on tree height
    int requiredHeight = startY + (treeHeight * levelHeight) + 100;
    if (requiredHeight > minimumHeight()) {
        setMinimumHeight(requiredHeight);
    }
    
    // Draw the tree starting from root
    drawSubtree(painter, root, startX, startY, horizontalSpacing, 1);
}

void TreeVisualizer::drawSubtree(QPainter& painter, AVL::node* node, int x, int y, int horizontalSpacing, int level)
{
    if (node == nullptr) {
        return;
    }
    
    // Draw lines to children first (so they appear behind nodes)
    if (node->left) {
        int childX = x - horizontalSpacing / (1 << level);
        int childY = y + levelHeight;
        painter.setPen(QPen(Qt::black, 2));
        painter.drawLine(x, y + nodeRadius, childX, childY - nodeRadius);
        drawSubtree(painter, node->left, childX, childY, horizontalSpacing, level + 1);
    }
    
    if (node->right) {
        int childX = x + horizontalSpacing / (1 << level);
        int childY = y + levelHeight;
        painter.setPen(QPen(Qt::black, 2));
        painter.drawLine(x, y + nodeRadius, childX, childY - nodeRadius);
        drawSubtree(painter, node->right, childX, childY, horizontalSpacing, level + 1);
    }
    
    // Draw the node
    painter.setBrush(QBrush(QColor(100, 149, 237))); // Cornflower blue
    painter.setPen(QPen(Qt::black, 2));
    painter.drawEllipse(QPoint(x, y), nodeRadius, nodeRadius);
    
    // Draw the character
    painter.setPen(Qt::white);
    painter.setFont(QFont("Arial", 12, QFont::Bold));
    painter.drawText(QRect(x - nodeRadius, y - nodeRadius, nodeRadius * 2, nodeRadius * 2),
                     Qt::AlignCenter, QString(node->ch));
    
    // Draw height and size info below the node
    painter.setPen(Qt::darkGray);
    painter.setFont(QFont("Arial", 8));
    QString info = QString("h:%1 s:%2").arg(node->height).arg(node->size);
    painter.drawText(QRect(x - nodeRadius, y + nodeRadius + 2, nodeRadius * 2, 15),
                     Qt::AlignCenter, info);
}

void TreeVisualizer::calculatePositions()
{
    nodePositions.clear();
    // This would calculate all node positions for efficient drawing
}
