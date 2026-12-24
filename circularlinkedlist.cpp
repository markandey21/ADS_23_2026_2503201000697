#include <iostream>
using namespace std;

struct Node {
int data;
Node* next;

Node(int value) {
    data = value;
    next = nullptr;
}
};

class CircularLinkedList {
private:
    Node* tail;

public:
    CircularLinkedList() {
    tail = nullptr;
}

void insertBeginning(int value) {
Node* newNode = new Node(value);

    if (tail == nullptr) {
    tail = newNode;
    tail->next = tail;
} else {
    newNode->next = tail->next;
    tail->next = newNode;
}
    }

void insertEnd(int value) {
Node* newNode = new Node(value);

    if (tail == nullptr) {
        tail = newNode;
        tail->next = tail;
    } else {
        newNode->next = tail->next;
        tail->next = newNode;
        tail = newNode;
    }
    }

void deleteNode(int value) {
    if (tail == nullptr)
    return;

Node* current = tail->next;
    Node* previous = tail;

do {
    if (current->data == value) {
        if (current == tail && current->next == tail) {
            delete current;
            tail = nullptr;
            return;
}

previous->next = current->next;

if (current == tail)
    tail = previous;
    delete current;
    return;
}

previous = current;
current = current->next;

}
 while (current != tail->next);
}

    // Display the list
void display() {
    if (tail == nullptr) {
    cout << "List is empty\n";
    return;
}

Node* current = tail->next;

do 
{cout << current->data << " ";
current = current->next;}
while (current != tail->next);
cout << endl;
}
};

int main() {
    CircularLinkedList list;

    list.insertEnd(10);
    list.insertEnd(20);
    list.insertEnd(30);

    cout << "Circular Linked List: ";
    list.display();

    list.insertBeginning(5);

    cout << "After inserting 5 at beginning: ";
    list.display();

    list.deleteNode(20);

    cout << "After deleting 20: ";
    list.display();

    return 0;
}
