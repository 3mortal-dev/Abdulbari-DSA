#include "LinkedListStack.h"
template <typename T>
void ll_stack<T>::push(const T &val)
{
  this->list.insertAtHead(val);
}

template <typename T>
T ll_stack<T>::pop()
{
  T val = this->list.getHead()->data;
  this->list.deleteHead();
  return val;
}

template <typename T>
T &ll_stack<T>::top()
{
  return this->list.getHead()->data;
}

template <typename T>
T ll_stack<T>::peek(const int pos) const
{
  return this->list.at(pos + 1);
}

template <typename T>
bool ll_stack<T>::isEmpty() const
{
  return this->list.isEmpty();
}

template <typename T>
size_t ll_stack<T>::size() const
{
  return this->list.size();
}

namespace st
{
  // "(" -> 0, so that any operation can be pushed on top of it.
  // Then if we only got the ")" we just concate all operations to the output till we meet "(".
  std::map<char, int> operators = {{'+', 1}, {'-', 1}, {'*', 2}, {'/', 2}, {'^', 3}, {'(', 0}};

  std::string to_postfix_v1(std::string exp)
  {
    ll_stack<char> st;
    std::string output;

    for (char ch : exp)
    {
      if (isalnum(ch))
        output += ch;
      else
      {
        if (st.isEmpty())
          st.push(ch);
        else
        {
          while (!st.isEmpty() && operators[ch] <= operators[st.top()])
          {
            output += st.pop();
          }
          st.push(ch);
        }
      }
    }
    while (!st.isEmpty())
    {
      output += st.pop();
    }
    return output;
  }

  std::string to_postfix_v2(const std::string &exp)
  {
    ll_stack<char> st;
    std::string output;

    for (char ch : exp)
    {
      if (ch == ' ' || ch == ',')
        continue;

      if (ch == '(')
      {
        st.push(ch);
        continue;
      }

      if (ch == ')')
      {
        while (!st.isEmpty() && st.top() != '(')
          output += st.pop();
        st.pop();
        continue;
      }

      if (isalnum(ch))
        output += ch;
      else
      {
        // If ch is "^" while another "^" is at st.top(), we will exit the while and push it to the stack.
        // In anoter way: we only pushes 2 operators with the same precedence only if they are "^".
        // all of that because "^" is right-associative -> a^b^c = (a^(b^c)) not ((a^b)^c)
        while (!st.isEmpty() &&
               st.top() != '(' &&
               (operators[ch] < operators[st.top()] ||
                (operators[ch] == operators[st.top()] && ch != '^')))
          output += st.pop();
        st.push(ch);
      }
    }
    while (!st.isEmpty())
    {
      output += st.pop();
    }
    return output;
  }
}
int eval_postfix(vector<string> &tokens)
{
  stack<int> st;
  for (auto op : tokens)
    if (isalnum(op.front()))
      st.push(stoi(op));
    else
    {
      int x = st.top();
      st.pop();
      int y = st.top();
      st.pop();
      switch (op.front())
      {
      case '+':
        st.push(x + y);
        break;
      case '-':
        st.push(y - x);
        break;
      case '*':
        st.push(x * y);
        break;
      case '/':
        st.push(y / x);
        break;
      default:
        break;
      }
    }
  return st.top();
}
