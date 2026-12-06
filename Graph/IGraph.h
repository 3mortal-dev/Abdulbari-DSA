#pragma once
#include <iostream>
#include <set>
#include <utility>

// A Graph should have addAdge method and print method
// we have 2 ways of representing a graph adjacency matrix and adjacency list

template <typename T> class IGraph {
protected:
  int vertices;
  std::set<std::pair<T, T>> edges;

public:
  // Must be virtual for destructor of derived classes to be implemented
  virtual ~IGraph() {}

  // Adds an edge between vertices v1, v2
  virtual void addEdge(const T &v1, const T &v2) = 0;

  // prints the graph depending on the current class's shape
  virtual void print() const = 0;
};
