#include "408_2014/algo.hpp"


void iterate(TNode *node, int length, int &WPL){
    if(node->left==NULL && node->right==NULL) WPL+=length*node->weight;
    if(node->left!=NULL) iterate(node->left, length+1, WPL);
    if(node->right!=NULL) iterate(node->right, length+1, WPL);
}

int calculate(TNode *root){
    int WPL=0, len=0;
    iterate(root, len, WPL);
    return WPL;
}

