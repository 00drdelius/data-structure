#pragma once
#include <math.h>
#include <exception>
#include <iostream>
#include <random>

typedef struct Node {
  int data;
  struct Node* next;
} Node;

Node* operate(Node* node, int n);

std::ostream& operator<<(std::ostream& s, const Node* node);

inline int randint(int seed = 42, int min = -5, int max = 5);

void _408_2015_test(int length, int min = -5, int max = 5, int seed = 42);

void _408_2015_entrance(int argc, char* argv[]);

#define EXECUTABLE_USAGE                                                              \
  do {                                                                                \
    std::cout << "usage: ./<executable> "                                             \
              << "length(int) min(int optional) max(int optional) seed(int optional)" \
              << std::endl;                                                           \
  } while (0)
