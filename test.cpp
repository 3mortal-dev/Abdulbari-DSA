#include <iostream>
#include <vector>
#include <string>
#include <stack>
using namespace std;

int eval_postfix(vector<string> &tokens)
{
  stack<int> st;
  for (auto op : tokens)
    if (isalnum(op.back()))
    {
      // cout << int(op.back());
      st.push(stoi(op));
    }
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

bool is_valid(vector<int> &arr)
{
  int i = 0;
  for (; i < arr.size(); ++i)
    if (arr[i] > 0)
      break;

  for (; i < arr.size(); ++i)
    if (arr[i] < 0)
      break;
  return i == arr.size();
}

int main()
{
  vector<int> st = {7, -3, 9};
  cout << is_valid(st);
  return 0;
}