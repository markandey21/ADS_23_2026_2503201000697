#include <iostream>
using namespace std;

struct Node {
    int data;
    int priority;
    Node* next;
};

class PriorityQueue {
private:
    Node* front;

public:
    PriorityQueue() {
        front = NULL;
    }

    void insert(int data, int priority) {
        Node* newNode = new Node();

        newNode->data = data;
        newNode->priority = priority;
        newNode->next = NULL;

        if (front == NULL || priority < front->priority) {
            newNode->next = front;
            front = newNode;
        }
        else {
            Node* temp = front;

            while (temp->next != NULL &&
                   temp->next->priority <= priority) {
                temp = temp->next;
            }

            newNode->next = temp->next;
            temp->next = newNode;
        }

        cout << "Element inserted successfully" << endl;
    }

    void deleteElement() {
        if (front == NULL) {
            cout << "Priority Queue Underflow!" << endl;
            return;
        }

        Node* temp = front;

        cout << "Deleted element is: " << temp->data << endl;

        front = front->next;
        delete temp;
    }

    void display() {
        if (front == NULL) {
            cout << "Priority Queue is empty!" << endl;
            return;
        }

        Node* temp = front;

        cout << "Priority Queue elements are: ";

        while (temp != NULL) {
            cout << temp->data << "(" << temp->priority << ") ";
            temp = temp->next;
        }

        cout << endl;
    }
};

int main() {
    PriorityQueue pq;

    pq.insert(10,2);
    pq.insert(20,1);
    pq.insert(30,3);

    pq.display();

    pq.deleteElement();
    pq.display();

    return 0;
}