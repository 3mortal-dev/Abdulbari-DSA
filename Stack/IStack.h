#pragma once
#include <iostream>

template <typename T>
class IStack
{
protected:
  void isEmptyHelper() const
  {
    if (isEmpty())
      throw std::underflow_error("Stack is empty");
  };

public:
  // Must be virtual for destructor of derived classes to be implemented
  virtual ~IStack() {}

  // Adds an element to the top
  virtual void push(const T &val) = 0;

  // Deletes and returns the top element
  virtual T pop() = 0;

  // Returns the top element
  virtual T &top() = 0;

  // Returns the element at pos
  virtual T peek(const int pos) const = 0;

  // Checks if the stack is empty
  virtual bool isEmpty() const = 0;

  // Returns the number of elements
  virtual size_t size() const = 0;
};