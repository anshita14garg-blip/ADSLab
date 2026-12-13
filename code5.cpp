#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

class Queue
{
    Node* front;
    Node* rear;

public:

    Queue()
    {
        front = rear = NULL;
    }

    bool isEmpty()
    {
        return front == NULL;
    }

    void enqueue(int info)
    {
        Node* newNode = new Node;

        newNode->data = info;

        if (front == NULL)
        {
            front = rear = newNode;
            rear->next = front;
        }
        else
        {
            newNode->next = front;
            rear->next = newNode;
            rear = newNode;
        }

        cout << info << " inserted" << endl;
    }

    int dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue is empty" << endl;
            return -1;
        }

        int value = front->data;
        if (front == rear)
        {
            delete front;
            front = rear = NULL;
        }
        else
        {
            Node* temp = front;
            front = front->next;
            rear->next = front;
            delete temp;
        }

        cout << value << " deleted" << endl;
        return value;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Queue is empty" << endl;
            return;
        }

        Node* temp = front;

        cout << "Queue: ";

        do
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        while (temp != front);

        cout << endl;
    }
};

int main()
{
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);

    q.display();

    q.dequeue();
    q.dequeue();

    q.display();

    return 0;
}