#include "BST.h"

template <typename T>
Node<T> *BST<T>::Rsearch(Node<T> *node, T val)
{
  if (!node)
    return nullptr;

  if (val == node->val)
    return node;

  if (val > node->val)
    return Rsearch(node->right, val);
  else
    return Rsearch(node->left, val);
}

template <typename T>
Node<T> *BST<T>::Isearch(T val)
{
  Node<T> *trav = this->root;

  while (trav)
  {
    if (trav->val == val)
      return trav;

    if (val > trav->val)
      trav = trav->right;
    else
      trav = trav->left;
  }

  return nullptr;
}

template <typename T>
Node<T> *BST<T>::search(T val)
{
  return Isearch(val);
}

template <typename T>
void BST<T>::Iinsert(T val)
{

  if (!this->root)
  {
    this->root = new Node<T>(val);
    return;
  }

  Node<T> *trav = this->root, *parent = nullptr;

  while (trav)
  {
    parent = trav;
    if (trav->val == val)
      throw std::logic_error("Cannot duplicate values..!");

    if (val > trav->val)
      trav = trav->right;
    else
      trav = trav->left;
  }

  if (val > parent->val)
    parent->right = new Node<T>(val);
  else
    parent->left = new Node<T>(val);
}

template <typename T>
Node<T> *BST<T>::Rinsert(Node<T> *node, T val)
{
  if (!node)
    return new Node<T>(val);

  if (node->val == val)
    throw std::logic_error("Cannot duplicate values..!");

  if (val > node->val)
    node->right = Rinsert(node->right, val);
  else
    node->left = Rinsert(node->left, val);
  return node;
}

template <typename T>
void BST<T>::insert(T val)
{
  Iinsert(val);
}

template <typename T>
Node<T> *BST<T>::delete_by_value(Node<T> *node, T val)
{
  if (!node)
    return nullptr;

  if (val < node->val)
    node->left = delete_by_value(node->left, val);
  else if (val > node->val)
    node->right = delete_by_value(node->right, val);

  else
  {
    // if 0/1 child
    if (!node->left)
    {
      Node<T> *temp = node->right;
      delete node;
      return temp;
    }

    // if 0/1 child
    else if (!node->right)
    {
      Node<T> *temp = node->left;
      delete node;
      return temp;
    }

    // if 2 childs
    Node<T> *successor = node->right;
    while (successor->left)
      successor = successor->left;
    node->val = successor->val;
    node->right = delete_by_value(node->right, successor->val); // right because we're using the successor not predecessor
  }
  return node;
}

template <typename T>
Node<T> *BST<T>::find_successor(T val)
{
  Node<T> *node = this->search(val);

  if (!node)
    throw std::invalid_argument("No element with value found.");

  if (!node->right)
    return nullptr;

  node = node->right;

  while (node->left)
    node = node->left;

  return node;
}

template <typename T>
Node<T> *BST<T>::find_successor(Node<T> *node)
{
  return find_successor(node->val);
}
