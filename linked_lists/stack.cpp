#include "stack.h"
#include <iostream>

Stack::Stack()
{
    top = nullptr;
}

void Stack::push(int value)
{
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

void Stack::pop()
{
    if (isEmpty())
    {
        std::cout << "Stack underflow!" << std::endl;
        return;
    }
    Node* temp = top;
    top = top->next;
    delete temp;
}

int Stack::peek()
{
    if (isEmpty())
    {
        std::cout << "Stack is empty!" << std::endl;
        return -1; 
    }
    return top->data;
}

bool Stack::isEmpty()
{
    return top == nullptr;
}

void Stack::display()
{
    Node* current = top;
    while (current != nullptr)
    {
        std::cout << current->data << " ";
        current = current->next ;
        std::cout << std::endl;
    }
}
