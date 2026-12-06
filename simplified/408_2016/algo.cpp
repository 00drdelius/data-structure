#include "408_2016/algo.hpp"

inline void swap(int *A, int i, int j){
    int tmp = A[i];
    A[i] = A[j];
    A[j] = tmp;
}

void quick_sort(int *A, int start, int end){
    if(start<end){ // start!=end 会导致无限递归与越界访问：address not mapped to object
        int last_pivot_pos = partition(A, start, end);
        quick_sort(A, start, last_pivot_pos-1);
        quick_sort(A, last_pivot_pos+1, end); //pivot位不再参与排序
    }
}

// void partition(int *A, int start, int end){
//     int pivot = A[start];
//     while(start<end){
//         for(;start<end && A[end]>=pivot;end--){};
//         swap(A, start, end);
//         for(;start<end && A[start]<=pivot;start++){};
//         swap(A, start, end);
//         // 上述for循环中至少要有一个等于，就是不能两边都是大于和小于，否则遍历到等于A[0]的值就会无限swap
//     }
//     A[0] = A[start];
//     A[start] = pivot;
// }

/*
上述 partition 一个问题：
1. 必须先右往左扫描，不能先左往右。
考虑一种可能：在最后一次while循环中，首先左往右扫描到大于等于pivot的值，会不由分说交换A[start]与A[end]的位置。
此时 A[start] 是检查大于等于 pivot 的，但 A[end]交换前的值并未检查可能是大于 pivot 的，现在交换到了 A[start] ，然后转到 end 向左。
如果 end 就一直向左到了 start，也就是最后一次循环，然后交换 A[0] 与 A[start] 的值，因为目前 A[start]并未检查，与A[0]交换后，A[0]就会是大于 pivot 的数

现作如下修正：
1. 先右再左
2. 删除最后的 A[0]与A[i]的交换
这样中间被交换的不被检查的数就是pivot，在最后的while循环会顺理成章地移动到中间。
可以想象**最后**的while循环：
1. 右往左扫描至 start==end: 此时pivot在start指针(因为倒数第二次while循环的左往右扫并swap)，start==end，右往左扫所有值正好是 ≥pivot 的，while结束
2. 右往左扫并 swap 后行左往右扫至 start==end: 此时 pivot 在end指针，左往右扫描全是 ≤pivot 的，while结束


上面二者最大差异就是：先左往右再右往左+pivot取A[0]，最后肯定要 swap A[0] 与 A[j] 且最后的 A[j] 绝对是没检查过的，不确定与pivot的比较大小
先右往左再左往右+pivot取A[0]，pivot就是这个最后未检查的数
*/
int partition(int *A, int start, int end){
    int pivot = A[start];
    while(start<end){
        for(;start<end && A[end]>=pivot;end--);
        swap(A, start, end);
        for(;start<end && A[start]<=pivot;start++);
        swap(A, start, end);
        // 上述for循环中至少要有一个等于，就是不能两边都是大于和小于，否则遍历到等于A[0]的值就会无限swap
    }
    return start;
}

/*
A升序排序后若偶数长，左右子集对半分|n1-n2|=0，
若奇数长，中间位分给右子集|n1-n2|=1,|S1-S2|最大
*/
int operate(int *A, int n){
    quick_sort(A, 0, n-1);
    int mid = n/2;
    int ssum1=0, ssum2=0;
    for(int i=0;i<mid;i++) ssum1+=A[i];
    for(int i=mid;i<n;i++) ssum2+=A[i];
    return ssum2-ssum1;
}


inline int randint(int seed, int min, int max){
    static std::mt19937 gen(seed);
    static std::uniform_int_distribution<int> dist(min, max);
    return dist(gen);
}


void _408_2016_test(int length, int min, int max, int seed){
    int A[length];
    for (int i=0;i<length;i++) A[i] = randint(seed, min, max);
    std::cout << "current array: " << std::endl;
    OUTPUT_ARR(A, length);
    int series_difference = operate(A, length);
    std::cout << "array after quick sort: " << std::endl;
    OUTPUT_ARR(A, length);
}


void _408_2016_entrance(int argc, char *argv[]){
    using std::stoi;

    switch (argc) {
        case 1:
            _408_2016_test(10);
            EXECUTABLE_USAGE;
            break;
        case 2:
            _408_2016_test(stoi(argv[1])); break;
        case 3:
            if (abs(stoi(argv[2])) > abs(stoi(argv[3]))){
                EXECUTABLE_USAGE;
            }
            _408_2016_test(stoi(argv[1]), stoi(argv[2]), stoi(argv[3])); break;
        case 5:
            if (abs(stoi(argv[2])) > abs(stoi(argv[3]))){
                EXECUTABLE_USAGE;
            }
            _408_2016_test(
            stoi(argv[1]), stoi(argv[2]),
            stoi(argv[3]), stoi(argv[4])); break;
        default:
            std::cerr << "unsupported arguments: ";
            for (int i=1;i<argc;i++){
                std::cerr << argv[i] << " ";
            }
            std::cerr << std::endl;
            EXECUTABLE_USAGE;

    }
}
