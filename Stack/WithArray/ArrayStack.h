#pragma once
#include "../IStack.h"
#include <stdexcept>

template <typename T>
class ArrayStack : public IStack<T>
{
private:
  T *data;
  int topIdx;
  size_t capacity;
  void resize();

public:
  ArrayStack(size_t size = 10) : capacity(size), topIdx(-1)
  {
    data = new T[capacity];
  };

  ~ArrayStack() { delete[] data; };

  void push(const T &val) override;

  T pop() override;

  T &top() override;

  T peek(const int pos) const override;

  bool isEmpty() const override;

  size_t size() const override;
};
#include "ArrayStack.cpp"