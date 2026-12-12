// 经过 claude sonnet5.5 验证
#pragma once
#include "408_2022/algo.hpp"

void iterate(int *A, int i, int ele_num, int &index){
    if (i>=ele_num) return;
    iterate(A, 2*i+1, ele_num, index);
    A[index++] = i;
    iterate(A, 2*i+2, ele_num, index);
}


bool operate(s_tree tree){
    int num = tree.EleNum;
    int A[num];    
    int *tree_arr = &tree.SqBiTNode[0];
    int index = 0;
    iterate(A, 0, num, index);

    std::cout << "中序遍历数组索引：" << std::endl;
    OUTPUT_ARR(A, num);

    int pre = tree_arr[A[0]];
    for(int i=1;i<num;i++){
        if(tree_arr[A[i]]!= -1){
            if (tree_arr[A[i]]<pre) return false; //中序序列前驱关键字大于后继，不满足二叉搜索树定义
            pre = tree_arr[A[i]];
        }
    }
    return true;
}
