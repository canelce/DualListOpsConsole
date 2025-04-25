#include "LinkedList.h"
#include <iostream>
#include <iomanip>

LinkedList::~LinkedList() {
    clear();
}

void LinkedList::insert(int value) {
    Node* newNode = new Node(value);
    if (!head || head->data >= value) {
        newNode->next = head;
        head = newNode;
    } else {
        Node* current = head;
        while (current->next && current->next->data < value) {
            current = current->next;
        }
        newNode->next = current->next;
        current->next = newNode;
    }
    opCountInsert++;
}

void LinkedList::display() const {
    if (!head) {
        std::cout << "List is empty.\n";
        return;
    }

    Node* current = head;

    // Ensure the table starts on a new line
    std::cout << std::endl;

    // Header line
    std::cout << "\033[1;34m" // Blue color
              << "┌──────────┐\n"
              << "\033[0m"; // Reset color
    std::cout << "│" << std::setw(10) << "Value" << "│" << std::endl;

    // Separator line
    std::cout << "\033[1;33m" // Yellow color
              << "├──────────┤\n"
              << "\033[0m"; // Reset color

    // Data rows
    while (current) {
        std::cout << "\033[1;32m" // Green color
                  << "│" << std::setw(10) << current->data << "│" << std::endl;
        current = current->next;

        if (current) {
            std::cout << "\033[1;33m" // Yellow color
                      << "├──────────┤\n"
                      << "\033[0m"; // Reset color
        }
    }

    // Bottom line
    std::cout << "\033[1;34m" // Blue color
              << "└──────────┘\n"
              << "\033[0m"; // Reset color
}

bool LinkedList::deleteNode(int value) {
    if (!head) return false;
    if (head->data == value) {
        Node* temp = head;
        head = head->next;
        delete temp;
        opCountDelete++;
        return true;
    }
    Node* current = head;
    while (current->next && current->next->data != value) {
        current = current->next;
    }
    if (current->next) {
        Node* temp = current->next;
        current->next = current->next->next;
        delete temp;
        opCountDelete++;
        return true;
    }
    return false;
}

void LinkedList::clear() {
    while (head) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

LinkedList LinkedList::merge(const LinkedList& list1, const LinkedList& list2) {
    LinkedList result;
    Node* current1 = list1.head;
    Node* current2 = list2.head;

    while (current1 && current2) {
        if (current1->data < current2->data) {
            result.insert(current1->data);
            current1 = current1->next;
        } else {
            result.insert(current2->data);
            current2 = current2->next;
        }
    }

    while (current1) {
        result.insert(current1->data);
        current1 = current1->next;
    }

    while (current2) {
        result.insert(current2->data);
        current2 = current2->next;
    }

    return result;
} 