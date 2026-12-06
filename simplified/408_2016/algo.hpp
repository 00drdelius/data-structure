#pragma once
#include <iostream>
#include <random>

inline void swap(int* A, int i, int j);

void quick_sort(int* A, int start, int end);

int partition(int* A, int start, int end);

inline int randint(int seed, int min, int max);

int operate(int* A, int n);

void _408_2016_test(int length, int min = 1, int max = 100, int seed = 42);

void _408_2016_entrance(int argc, char* argv[]);
#define OUTPUT_ARR(arr, len)          \
  do {                                \
    std::cout << "[" << arr[0];       \
                                      \
    for (int i = 1; i < (len); i++) { \
      std::cout << ", " << arr[i];    \
    };                                \
    std::cout << "]" << std::endl;    \
  } while (0)

#define EXECUTABLE_USAGE                                                              \
  do {                                                                                \
    std::cout << "usage: ./<executable> "                                             \
              << "length(int) min(int optional) max(int optional) seed(int optional)" \
              << std::endl;                                                           \
  } while (0)
