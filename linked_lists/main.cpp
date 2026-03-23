#include <iostream>
#include "stack.h"

int main()
{
    Stack stack;
    stack.push(10);
    stack.push(20);
    stack.push(30);
    stack.push(40);

    std::cout << "Stack elements: ";
    stack.display();

    std::cout << "Top element: " << stack.peek() << std::endl;

    stack.pop();
    std::cout << "Stack after popping: ";
    stack.display();

    return 0;
}