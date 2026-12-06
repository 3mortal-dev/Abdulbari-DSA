#include "ArrayStack.h"
#include <iostream>

template <typename T>
void ArrayStack<T>::resize()
{
  capacity *= 2;
  T *newData = new T[capacity];

  for (size_t i = 0; i <= topIdx; ++i)
    newData[i] = std::move(data[i]);

  delete[] data;
  data = newData;
}

template <typename T>
void ArrayStack<T>::push(const T &val)
{
  if (topIdx + 1 == (int)capacity)
    resize();
  data[++topIdx] = val;
}

template <typename T>
T ArrayStack<T>::pop()
{
  this->isEmptyHelper();
  T store = data[topIdx];
  topIdx--;
  return store;
}

template <typename T>
T &ArrayStack<T>::top()
{
  this->isEmptyHelper();
  return data[topIdx];
}

template <typename T>
T ArrayStack<T>::peek(const int pos) const
{
  this->isEmptyHelper();
  int posIdx = topIdx - pos + 1;
  if (posIdx < 0)
    throw std::out_of_range("Position is out of range");

  return data[posIdx];
}

template <typename T>
bool ArrayStack<T>::isEmpty() const
{
  return topIdx == -1;
}

template <typename T>
size_t ArrayStack<T>::size() const
{
  return topIdx == -1 ? 0 : (size_t)(topIdx + 1);
}
