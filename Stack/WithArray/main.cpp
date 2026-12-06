#include "ArrayStack.h"
#include <iostream>

int main()
{
  ArrayStack<int> st;
  st.push(3);
  st.push(5);
  st.push(11);
  st.push(323);
  st.push(234);
  std::cout << st.peek(1) << " " << st.peek(10);
}