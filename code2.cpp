// Queue using linked list 
#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int info;
    Node *next;
    Node(int data){
        info = data;
        next =NULL;
    }
};
Node *front, *rear;               // front - deletion , rear- insertion
bool isEmpty()
{
    return front == NULL;
}
void traverse()
{
    if (front ==NULL)
    {
        COUT<<"Empty Queue";
        return;
    }
    Node *trmp = front;
    while( temp!=NULL){
        cout<<temp -> info <<" ";
        temp=temp->next;
    }
    cout<<endl;
    cout<<"Front = "<<front 
}
void enqueue(int info)
{
    Node *newNode = new Node(info);
    if(front ==NULL)
    {
        front = newNode;
        rear=newNode;
    }
    else
    {
        rear ->  next = newNode;
        rear=newNode;
    }
}