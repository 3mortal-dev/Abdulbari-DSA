#include <iostream>
using namespace std;

template <typename T>
class Node
{
public:
  T val;
  Node *left;
  Node *right;

  Node() { val = 0, left = nullptr, right = nullptr; }
  Node(T val) { this->val = val, left = nullptr, right = nullptr; }
};

template <typename T>
void clean(Node<T> *&root)
{
  if (root == nullptr)
  {
    return;
  }
  clean(root->left);
  clean(root->right);
  delete root;
  root = nullptr;
}

template <typename T>
void iterativePreorder(Node<T> *root)
{
  stack<Node<T> *> st;
  Node<T> *trav = root;
  while (trav || !st.empty())
  {
    while (trav)
    {
      cout << trav->val << " ";
      st.push(trav);
      trav = trav->left;
    }
    trav = st.top();
    trav = trav->right;
    st.pop();
  }
}

template <typename T>
void iterativeInorder(Node<T> *root)
{
  stack<Node<T> *> st;
  Node<T> *trav = root;
  while (trav || !st.empty())
  {
    while (trav)
    {
      st.push(trav);
      trav = trav->left;
    }
    trav = st.top();
    cout << trav->val << " ";
    trav = trav->right;
    st.pop();
  }
}

template <typename T>
void iterativeLevelorder(Node<T> *root)
{
  queue<Node<T> *> que;
  que.emplace(root);
  cout << root->val << " ";
  Node<T> *trav = root;
  while (trav || !que.empty())
  {
    if (trav->left)
    {
      que.emplace(trav->left);
      cout << trav->left->val << " ";
    }
    if (trav->right)
    {
      que.emplace(trav->right);
      cout << trav->right->val << " ";
    }
    que.pop();
    trav = que.front();
  }
}

template <typename T>
void preorder(Node<T> *root)
{
  if (root)
  {
    cout << root->val << " ";
    preorder(root->left);
    preorder(root->right);
  }
}

template <typename T>
void inorder(Node<T> *root)
{
  if (root)
  {
    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
  }
}

template <typename T>
void postorder(Node<T> *root)
{
  if (root)
  {
    postorder(root->left);
    postorder(root->right);
    cout << root->val << " ";
  }
}

template <typename T>
int count(Node<T> *root)
{
  int lCount, rCount;
  if (root)
  {
    return count(root->left) + count(root->right) + 1; // left subtree + right subtree + current node
  }
  return 0;
}

template <typename T>
int countDeg2(Node<T> *root)
{
  int lCount, rCount;
  if (root)
  {
    lCount = countDeg2(root->left);
    rCount = countDeg2(root->right);
    if (root->left && root->right)
      return lCount + rCount + 1; // left subtree + right subtree + current node
    return lCount + rCount;
  }
  return 0;
}

template <typename T>
int countDeg1(Node<T> *root)
{
  int lCount, rCount;
  if (root)
  {
    lCount = countDeg1(root->left);
    rCount = countDeg1(root->right);
    if (((bool)root->left ^ (bool)root->right))
      return lCount + rCount + 1; // left subtree + right subtree + current node
    return lCount + rCount;
  }
  return 0;
}

template <typename T>
int leafCount(Node<T> *root)
{
  if (!root)
    return 0;
  if (!root->left && !root->right)
    return 1;
  return leafCount(root->left) + leafCount(root->right);
}

template <typename T>
int nonLeafCount(Node<T> *root)
{
  int lCount, rCount;
  if (root)
  {
    lCount = nonLeafCount(root->left);
    rCount = nonLeafCount(root->right);
    if (root->left || root->right)
      return lCount + rCount + 1; // left subtree + right subtree + current node
    return lCount + rCount;
  }
  return 0;
}

template <typename T>
int height(Node<T> *root)
{
  int x, y;

  if (!root)
    return -1;

  x = height(root->left);
  y = height(root->right);

  if (x > y)
    return x + 1;
  else
    return y + 1;
}

int main()
{
  Node<int> *p, *t;
  int input;
  queue<Node<int> *> address_buffer;

  cout << "Enter Root Value: ";
  cin >> input;
  Node<int> *root = new Node<int>(input);
  address_buffer.emplace(root);
  while (!address_buffer.empty())
  {
    p = address_buffer.front();
    cout << "\nCurrent Node: " << p->val << "\n";
    cout << "\nEnter Left Value: ";
    cin >> input;
    if (input != -1)
    {
      p->left = new Node<int>(input);
      address_buffer.emplace(p->left);
    }

    cout << "\nEnter Right Value: ";
    cin >> input;
    if (input != -1)
    {
      p->right = new Node<int>(input);
      address_buffer.emplace(p->right);
    }
    address_buffer.pop();
  }
  // preorder(root);
  cout << "\n";
  cout << countDeg1(root);
  clean(root);
}