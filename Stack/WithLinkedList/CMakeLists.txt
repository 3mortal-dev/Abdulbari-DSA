add_executable(LinkedListStack main.cpp)
target_include_directories(LinkedListStack PRIVATE 
    ${CMAKE_SOURCE_DIR}/Stack
    ${CMAKE_SOURCE_DIR}/LinkedList/Singly
)