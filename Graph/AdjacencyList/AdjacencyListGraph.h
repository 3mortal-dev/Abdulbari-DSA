#pragma once
#include "../IGraph.h"
#include "../../LinkedList/Singly/LinkedList.h"
#include <vector>

template <typename T> class AdjacencyListGraph : public IGraph<T> {
private:
  std::vector<LinkedList<T>> adj_list;

public:
  AdjacencyListGraph(int vertices);
  void addEdge(const T &v1, const T &v2) override;
  void print() const override;
};
