#pragma once
#include <iostream>
#include <queue>
#include <stack>

template <typename T>
struct Node
{
  T val;
  Node *left;
  Node *right;
  int height = 0;
  Node(T val) : val(val), left(nullptr), right(nullptr), height(0) {}
};

template <typename T>
class BinaryTree
{
private:
  Node<T> *root;

  void clean(Node<T> *&node);
  void preorder(Node<T> *node) const;
  void inorder(Node<T> *node) const;
  void postorder(Node<T> *node) const;
  int count(Node<T> *node) const;
  int height(Node<T> *node) const;
  int leafCount(Node<T> *node) const;
  int nonLeafCount(Node<T> *node) const;
  int countDeg1(Node<T> *node) const;
  int countDeg2(Node<T> *node) const;
  void mirror(Node<T> *node);

  virtual void insert(T val) = 0;
  virtual Node<T> *search(T val) = 0;

public:
  BinaryTree() : root(nullptr) {}
  virtual ~BinaryTree() { clean(root); }

  void build();
  void preorder() const
  {
    preorder(root);
    std::cout << '\n';
  }
  void inorder() const
  {
    inorder(root);
    std::cout << '\n';
  }
  void postorder() const
  {
    postorder(root);
    std::cout << '\n';
  }
  void levelorder() const;
  void iterativePreorder() const;
  void iterativeInorder() const;
  int count() const { return count(root); }
  int height() const { return height(root); }
  int leafCount() const { return leafCount(root); }
  int nonLeafCount() const { return nonLeafCount(root); }
  int countDeg1() const { return countDeg1(root); }
  int countDeg2() const { return countDeg2(root); }
};

#include "BinaryTree.cpp"