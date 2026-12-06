#include "AdjacencyMatrixGraph.h"
#include <iostream>
#include <stdexcept>
#include <utility>
#include <vector>

template <typename T>
AdjacencyMatrixGraph<T>::AdjacencyMatrixGraph(int vertices) {
  // for the interface
  this->vertices = vertices;
  // for the current class
  this->adj_matrix =
      std::vector<std::vector<int>>(vertices, std::vector<int>(vertices, 0));
}

template <typename T>
void AdjacencyMatrixGraph<T>::addEdge(const T &v1, const T &v2) {
  if (v1 < 0 || v2 < 0)
    throw std::invalid_argument("A Vertex can't be less than 0");
  if (v1 >= this->vertices || v2 >= this->vertices)
    throw std::invalid_argument("A Vertex can't exceeds number of vertices");

  adj_matrix[v1][v2] = 1;
  this->edges.emplace(std::make_pair(v1, v2));

  // for an undirected graph
  adj_matrix[v2][v1] = 1;
  this->edges.emplace(std::make_pair(v2, v1));
}

template <typename T> void AdjacencyMatrixGraph<T>::print() const {
  for (const auto &i : this->adj_matrix) {
    for (const auto &j : i)
      std::cout << j << " ";
    std::cout << '\n';
  }
}

int main() {
  AdjacencyMatrixGraph<int> g(4);

  try {
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.addEdge(4, 2); // throws std::invalid_argument since vertices are 0..3
  } catch (const std::invalid_argument &e) {
    std::cerr << "Error adding edge: " << e.what() << '\n';
  }
  g.print();
  return 0;
}
