// circular queue
#include <iostream>
using namespace std;

class CircularQueue {
private:
    struct Node {
        int data;
        Node* next;

        Node(int value) {
            data = value;
            next = nullptr;
        }
    };

    Node* front;
    Node* rear;

public:
    CircularQueue() {
        front = nullptr;
        rear = nullptr;
    }

    // Insert element
    void enqueue(int value) {
        Node* newNode = new Node(value);

        // Queue is empty
        if (front == nullptr) {
            front = rear = newNode;
            rear->next = front;
        }
        else {
            rear->next = newNode;
            rear = newNode;
            rear->next = front;
        }

        cout << value << " inserted" << endl;
    }

    // Delete element
    void dequeue() {
        // Queue is empty
        if (front == nullptr) {
            cout << "Queue is empty" << endl;
            return;
        }

        // Only one node
        if (front == rear) {
            cout << front->data << " deleted" << endl;

            delete front;
            front = nullptr;
            rear = nullptr;
        }
        else {
            Node* temp = front;

            cout << front->data << " deleted" << endl;

            front = front->next;
            rear->next = front;

            delete temp;
        }
    }

    // Display queue
    void display() {
        if (front == nullptr) {
            cout << "Queue is empty" << endl;
            return;
        }

        Node* temp = front;

        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != front);

        cout << endl;
    }
};

int main() {
    CircularQueue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);

    cout << "Circular Queue: ";
    q.display();

    q.dequeue();
    q.dequeue();

    cout << "After deletion: ";
    q.display();

    q.enqueue(50);
    q.enqueue(60);

    cout << "Final Queue: ";
    q.display();

    return 0;
}
