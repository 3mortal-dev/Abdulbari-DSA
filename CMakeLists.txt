cmake_minimum_required(VERSION 3.20)
project(DSA)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_BUILD_TYPE Debug)

add_subdirectory(LinkedList/Singly)
add_subdirectory(LinkedList/Doubly)
add_subdirectory(Stack/WithArray)
add_subdirectory(Stack/WithLinkedList)
add_subdirectory(Backtracking)
add_subdirectory(Trees)
add_subdirectory(SortingTechniques)