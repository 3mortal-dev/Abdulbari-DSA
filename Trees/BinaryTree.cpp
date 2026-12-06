#include "BinaryTree.h"

template <typename T>
void BinaryTree<T>::clean(Node<T> *&node)
{
  if (!node)
    return;
  clean(node->left);
  clean(node->right);
  delete node;
  node = nullptr;
}

// =================================================

template <typename T>
void BinaryTree<T>::build()
{
  int input;
  std::queue<Node<T> *> address_buffer;

  std::cout << "Enter Root Value: ";
  std::cin >> input;
  root = new Node<T>(input);
  address_buffer.emplace(root);

  while (!address_buffer.empty())
  {
    Node<T> *p = address_buffer.front();
    address_buffer.pop();

    std::cout << "\nCurrent Node: " << p->val << "\n";

    std::cout << "Enter Left Value (-1 for none): ";
    std::cin >> input;
    if (input != -1)
    {
      p->left = new Node<T>(input);
      address_buffer.emplace(p->left);
    }

    std::cout << "Enter Right Value (-1 for none): ";
    std::cin >> input;
    if (input != -1)
    {
      p->right = new Node<T>(input);
      buffer.emplace(p->right);
    }
  }
}

// =================================================

template <typename T>
void BinaryTree<T>::preorder(Node<T> *node) const
{
  if (node)
  {
    std::cout << node->val << " ";
    preorder(node->left);
    preorder(node->right);
  }
}

template <typename T>
void BinaryTree<T>::inorder(Node<T> *node) const
{
  if (node)
  {
    inorder(node->left);
    std::cout << node->val << " ";
    inorder(node->right);
  }
}

template <typename T>
void BinaryTree<T>::postorder(Node<T> *node) const
{
  if (node)
  {
    postorder(node->left);
    postorder(node->right);
    std::cout << node->val << " ";
  }
}

// =================================================

template <typename T>
void BinaryTree<T>::levelorder() const
{
  if (!root)
    return;
  std::queue<Node<T> *> que;
  que.emplace(root);
  while (!que.empty())
  {
    Node<T> *trav = que.front();
    que.pop();
    std::cout << trav->val << " ";
    if (trav->left)
      que.emplace(trav->left);
    if (trav->right)
      que.emplace(trav->right);
  }
}

// =================================================

template <typename T>
void BinaryTree<T>::iterativePreorder() const
{
  if (!root)
    return;
  std::stack<Node<T> *> st;
  Node<T> *trav = root;
  while (trav || !st.empty())
  {
    while (trav)
    {
      std::cout << trav->val << " ";
      st.push(trav);
      trav = trav->left;
    }
    trav = st.top();
    st.pop();
    trav = trav->right;
  }
}

template <typename T>
void BinaryTree<T>::iterativeInorder() const
{
  if (!root)
    return;
  std::stack<Node<T> *> st;
  Node<T> *trav = root;
  while (trav || !st.empty())
  {
    while (trav)
    {
      st.push(trav);
      trav = trav->left;
    }
    trav = st.top();
    st.pop();
    std::cout << trav->val << " ";
    trav = trav->right;
  }
}

// =================================================

template <typename T>
int BinaryTree<T>::count(Node<T> *node) const
{
  if (!node)
    return 0;
  return 1 + count(node->left) + count(node->right);
}

template <typename T>
int BinaryTree<T>::height(Node<T> *node) const
{
  if (!node)
    return -1;
  int x = height(node->left);
  int y = height(node->right);
  return (x > y ? x : y) + 1;
}

template <typename T>
int BinaryTree<T>::leafCount(Node<T> *node) const
{
  if (!node)
    return 0;
  if (!node->left && !node->right)
    return 1;
  return leafCount(node->left) + leafCount(node->right);
}

template <typename T>
int BinaryTree<T>::nonLeafCount(Node<T> *node) const
{
  if (!node)
    return 0;
  if (!node->left && !node->right)
    return 0;
  return 1 + nonLeafCount(node->left) + nonLeafCount(node->right);
}

template <typename T>
int BinaryTree<T>::countDeg1(Node<T> *node) const
{
  if (!node)
    return 0;
  int count = ((bool)node->left ^ (bool)node->right) ? 1 : 0;
  return count + countDeg1(node->left) + countDeg1(node->right);
}

template <typename T>
int BinaryTree<T>::countDeg2(Node<T> *node) const
{
  if (!node)
    return 0;
  int count = (node->left && node->right) ? 1 : 0;
  return count + countDeg2(node->left) + countDeg2(node->right);
}

template <typename T>
void BinaryTree<T>::mirror(Node<T> *node)
{
  if (!node)
    return;
  std::swap(node->left, node->right);
  mirror(node->left);
  mirror(node->right);
}