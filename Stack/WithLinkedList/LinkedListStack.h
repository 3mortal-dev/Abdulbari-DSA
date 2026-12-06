#pragma once
#include "../IStack.h"
#include "../../LinkedList/Singly/LinkedList.h"
#include <stdexcept>
#include <map>

template <typename T>
class ll_stack : public IStack<T>
{
private:
  LinkedList<T> list;

public:
  ll_stack() {};

  ~ll_stack() {};

  void push(const T &val) override;

  T pop() override;

  T &top() override;

  T peek(const int pos) const override;

  bool isEmpty() const override;

  size_t size() const override;
};
#include "LinkedListStack.cpp"