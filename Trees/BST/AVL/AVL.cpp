#include "AVL.h"

template <typename T>
int AVL<T>::get_level(Node<T> *node)
{
  if (!node)
    return 0;

  int x = get_level(node->left);
  int y = get_level(node->right);

  return (x > y ? x : y) + 1;
}

template <typename T>
int AVL<T>::get_balance(Node<T> *node)
{
  return get_level(node->left) - get_level(node->right);
}

template <typename T>
Node<T> *AVL<T>::rotate_right(Node<T> *node)
{
  Node<T> *nodel = node->left;
  Node<T> *nodelr = nodel->right;
}
