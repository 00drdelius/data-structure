#pragma once
#include <iostream>
#include <random>

#define MAX_SIZE 200

typedef struct SqBiTree{
    int SqBiTNode[MAX_SIZE];
    int EleNum;
} SqBiTree;

using s_tree = SqBiTree;

bool operate(s_tree tree);

void iterate(int *A, int i,int ele_num, int &index);

#define OUTPUT_ARR(arr, len)          \
  do {                                \
    std::cout << "[" << arr[0];       \
                                      \
    for (int i = 1; i < (len); i++) { \
      std::cout << ", " << arr[i];    \
    };                                \
    std::cout << "]" << std::endl;    \
  } while (0)

