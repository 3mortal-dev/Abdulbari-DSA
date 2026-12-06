#pragma once
#include "../IGraph.h"
#include <vector>

template <typename T> class AdjacencyMatrixGraph : public IGraph<T> {
private:
  std::vector<std::vector<int>> adj_matrix;

public:
  AdjacencyMatrixGraph(int vertices);
  void addEdge(const T &v1, const T &v2) override;
  void print() const override;
};
