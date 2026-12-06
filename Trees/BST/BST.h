#pragma once
#include <iostream>
#include "../BinaryTree.h"

template <typename T>
class BST : public BinaryTree<T>
{
private:
  Node<T> *Rsearch(Node<T> *node, T val);
  Node<T> *Isearch(T val);
  void Iinsert(T val);
  Node<T> *Rinsert(Node<T> *node, T val);
  Node<T> *delete_by_value(Node<T> *node, T val);
  Node<T> *find_successor(T val);
  Node<T> *find_successor(Node<T> *node);

public:
  BST() : root(nullptr) {}
  Node<T> *search(T val);
  void insert(T val);
  // max
  // min
  // isBalanced
  // build override
  // find_predecessor
  // LCA
  // kthSmallest
  // kthLargest
  // Least Common Ancestor
  void remove(T val) { delete_by_value(root, val); }
};

#include "BST.cpp"