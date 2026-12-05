#pragma once
#include <iostream>
#include <random>

typedef struct Node{
    int weight;
    struct Node *left=NULL, *right=NULL;
} TNode;

void iterate(TNode *node, int length, int &WPL);

int calculate(TNode* root);
