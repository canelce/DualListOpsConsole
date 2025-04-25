#ifndef LINKEDLIST_H
#define LINKEDLIST_H

class Node {
public:
    int data;
    Node* next;
    Node(int value) : data(value), next(nullptr) {}
};

class LinkedList {
private:
    Node* head;
    int opCountInsert;
    int opCountDelete;
    int opCountMerge;

public:
    LinkedList() : head(nullptr), opCountInsert(0), opCountDelete(0), opCountMerge(0) {}
    ~LinkedList();
    void insert(int value);
    void display() const;
    bool deleteNode(int value);
    void clear();
    static LinkedList merge(const LinkedList& list1, const LinkedList& list2);
    int getOpCountInsert() const { return opCountInsert; }
    int getOpCountDelete() const { return opCountDelete; }
    int getOpCountMerge() const { return opCountMerge; }
    Node* getHead() const { return head; }
};

#endif // LINKEDLIST_H 