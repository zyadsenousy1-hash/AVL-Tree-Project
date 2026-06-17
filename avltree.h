#ifndef AVLTREE_H
#define AVLTREE_H

#include <string>
using namespace std;

class AVL {
public:
    class node {
    public:
        char ch;
        node* left;
        node* right;
        int height;
        long long size;
    };

private:
    node* root;

    int maxValue(int a, int b);
    int height(node* n);
    long long size(node* n);
    void update(node* n);
    int balance(node* n);
    node* rightRotation(node* y);
    node* leftRotation(node* x);
    node* balanceNode(node* n);
    node* insertAt(node* cur, long long pos, char c);
    char getKth(node* cur, long long k);
    node* merge(node* a, node* b);
    void replaceAll(node*& cur, char from, const string& to);
    void inorderTraversal(node* cur, string& result);

public:
    AVL();
    void buildFromString(const string& s);
    void replaceChar(char c, const string& s);
    char getChar(long long pos);
    long long getSize();
    string getAllText();
    void clear();
    node* getRoot() const; // For visualization
};

#endif // AVLTREE_H
