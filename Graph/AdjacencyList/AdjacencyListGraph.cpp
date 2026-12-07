#include "AdjacencyListGraph.h"
#include <iostream>
#include <stdexcept>
#include <utility>
#include <vector>

// namespace helper {
// template <typename T> void printLinkedList(LinkedList<T>) {}
// } // namespace helper

template <typename T> AdjacencyListGraph<T>::AdjacencyListGraph(int vertices) {
  if (vertices <= 0)
    throw std::invalid_argument("Vertices must be greater than 0");
  this->vertices = vertices;
  adj_list = std::vector<LinkedList<T>>(vertices, LinkedList<T>());
}

template <typename T>
void AdjacencyListGraph<T>::addEdge(const T &v1, const T &v2) {
  if (v1 < 0 || v2 < 0)
    throw std::invalid_argument("A Vertex can't be less than 0");
  if (v1 >= this->vertices || v2 >= this->vertices)
    throw std::invalid_argument("A Vertex can't exceeds number of vertices");

  adj_list[v1].insertAtTail(v2);
  this->edges.emplace(std::make_pair(v1, v2));

  // for an undirected graph
  adj_list[v2].insertAtTail(v1);
  this->edges.emplace(std::make_pair(v2, v1));
}

template <typename T> void AdjacencyListGraph<T>::print() const {
  for (int i = 0; i < this->vertices; ++i) {
    std::cout << "Vertex " << i << ": ";
    this->adj_list[i].iterativeDisplay();
    std::cout << '\n';
    // helper::printLinkedList(this->adj_list[i]);
  }
}

int main() {
  AdjacencyListGraph<int> g(4);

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
