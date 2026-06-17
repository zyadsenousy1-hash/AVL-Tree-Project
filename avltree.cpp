#include "avltree.h"

int AVL::maxValue(int a, int b) {
    if (a > b) {
        return a;
    }
    return b;
}

int AVL::height(AVL::node* n) {
    if (n == NULL) {
        return 0;
    }
    return n->height;
}

long long AVL::size(AVL::node* n) {
    if (n == NULL) {
        return 0;
    }
    return n->size;
}

void AVL::update(AVL::node* n) {
    if (n == NULL) {
        return;
    }
    n->height = 1 + maxValue(height(n->left), height(n->right));
    n->size = 1 + size(n->left) + size(n->right);
}

int AVL::balance(AVL::node* n) {
    if (n == NULL) {
        return 0;
    }
    return height(n->left) - height(n->right);
}

AVL::node* AVL::rightRotation(AVL::node* y) {
    AVL::node* x = y->left;
    AVL::node* t = x->right;

    x->right = y;
    y->left = t;

    update(y);
    update(x);

    return x;
}

AVL::node* AVL::leftRotation(AVL::node* x) {
    AVL::node* y = x->right;
    AVL::node* t = y->left;

    y->left = x;
    x->right = t;

    update(x);
    update(y);

    return y;
}

AVL::node* AVL::balanceNode(AVL::node* n) {
    update(n);

    int b = balance(n);

    if (b > 1) {
        if (balance(n->left) < 0) {
            n->left = leftRotation(n->left);
        }
        return rightRotation(n);
    }

    if (b < -1) {
        if (balance(n->right) > 0) {
            n->right = rightRotation(n->right);
        }
        return leftRotation(n);
    }

    return n;
}

AVL::node* AVL::insertAt(AVL::node* cur, long long pos, char c) {
    if (cur == NULL) {
        AVL::node* n = new AVL::node;
        n->ch = c;
        n->left = NULL;
        n->right = NULL;
        n->height = 1;
        n->size = 1;
        return n;
    }

    long long leftSize = size(cur->left);

    if (pos <= leftSize) {
        cur->left = insertAt(cur->left, pos, c);
    }
    else {
        cur->right = insertAt(cur->right, pos - leftSize - 1, c);
    }

    return balanceNode(cur);
}

char AVL::getKth(AVL::node* cur, long long k) {
    if (cur == NULL) {
        return 0;
    }

    long long leftSize = size(cur->left);

    if (k == leftSize + 1) {
        return cur->ch;
    }

    if (k <= leftSize) {
        return getKth(cur->left, k);
    }

    return getKth(cur->right, k - leftSize - 1);
}

AVL::node* AVL::merge(AVL::node* a, AVL::node* b) {
    if (a == NULL) {
        return b;
    }
    if (b == NULL) {
        return a;
    }

    if (height(a) > height(b)) {
        a->right = merge(a->right, b);
        return balanceNode(a);
    }
    else {
        b->left = merge(a, b->left);
        return balanceNode(b);
    }
}

void AVL::replaceAll(AVL::node*& cur, char from, const string& to) {
    if (cur == NULL) {
        return;
    }

    replaceAll(cur->left, from, to);
    replaceAll(cur->right, from, to);

    if (cur->ch == from) {
        long long pos = size(cur->left);

        AVL::node* leftTree = cur->left;
        AVL::node* rightTree = cur->right;

        delete cur;
        
        
        AVL::node* newTree = leftTree;

        
        for (int i = 0; i < (int)to.size(); i++) {
            newTree = insertAt(newTree, pos + i, to[i]);
        }

        
        cur = merge(newTree, rightTree);
    }
}

AVL::AVL() {
    root = NULL;
}

void AVL::buildFromString(const string& s) {
    for (int i = 0; i < (int)s.size(); i++) {
        root = insertAt(root, i, s[i]);
    }
}

void AVL::replaceChar(char c, const string& s) {
    replaceAll(root, c, s);
}

char AVL::getChar(long long pos) {
    if (pos > size(root)) {
        return 0;
    }
    return getKth(root, pos);
}

long long AVL::getSize() {
    return size(root);
}

void AVL::inorderTraversal(AVL::node* cur, string& result) {
    if (cur == NULL) {
        return;
    }
    
    inorderTraversal(cur->left, result);
    result += cur->ch;
    inorderTraversal(cur->right, result);
}

string AVL::getAllText() {
    string result = "";
    inorderTraversal(root, result);
    return result;
}

void AVL::clear() {
    
    root = NULL;
}

AVL::node* AVL::getRoot() const {
    return root;
}
