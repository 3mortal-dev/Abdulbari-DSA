#pragma once
#include <iostream>
#include "../BST.h"

template <typename T>
class AVL : public BST<T>
{
private:
  int get_level(Node<T> *node);
  int get_balance(Node<T> *node);
  Node<T> *rotate_left(Node<T> *node);
  Node<T> *rotate_right(Node<T> *node);
  Node<T> *rebalance(Node<T> *node);
  Node<T> *insert(Node<T> *node, T val); // override BST's insert logic
  Node<T> *remove(Node<T> *node, T val); // override BST's remove logic

public:
  void insert(T val) override;
  void remove(T val) override;
  // everything else inherited: search, min, max, traversals, count, height...
};

#include "AVL.cpp"