#include <iostream>
#include "Array.hpp"
#include "SinglyLinkedList.hpp"

int main()
{
    Array<int> arr(5);
    SinglyLinkedList<int> sll;

    sll.traverse();
    std::cout << sll.getSize() << "\n";
    sll.deleteAtBeginning();
    sll.deleteAtEnd();
    sll.deleteElement(99);
    sll.insertAtElement(99, 1);
    sll.traverse();

    sll.insertAtBeginning(5);
    sll.traverse();
    sll.insertAtEnd(3);
    sll.traverse();
    sll.insertAtElement(4, 1);
    sll.traverse();
    sll.insertAtElement(5, 1);
    sll.traverse();
    sll.insertAtElement(3, 8);
    sll.traverse();
    sll.insertAtBeginning(10);
    sll.traverse();
    sll.insertAtEnd(-2);
    sll.traverse();
    std::cout << sll.getSize() << "\n";

    sll.insertAtEnd(sll.hasElement(8) ? 100 : -100);
    sll.insertAtEnd(sll.hasElement(999) ? 100 : -100);
    sll.traverse();

    sll.deleteElement(999);
    sll.traverse();
    sll.deleteElement(10);
    sll.traverse();
    sll.deleteElement(-100);
    sll.traverse();
    sll.deleteElement(3);
    sll.traverse();
    sll.deleteAtBeginning();
    sll.traverse();
    sll.deleteAtEnd();
    sll.traverse();
    std::cout << sll.getSize() << "\n";

    SinglyLinkedList<int> copyList(sll);
    copyList.insertAtBeginning(777);
    sll.traverse();
    copyList.traverse();

    SinglyLinkedList<int> assignedList;
    assignedList.insertAtEnd(42);
    assignedList = sll;
    assignedList.traverse();

    assignedList = assignedList;
    assignedList.traverse();

    copyList.clear();
    copyList.traverse();
    std::cout << copyList.getSize() << "\n";

    while (!sll.isEmpty())
    {
        sll.deleteAtEnd();
        std::cout << sll.getSize() << "\n";
        sll.traverse();
    }

    return 0;
}
