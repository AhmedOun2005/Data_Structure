#include <iostream> //FIFO
using namespace std;
class Node
{
public:
    int data;
    Node *Next;
};
class Queue
{
public:
    Node *front; // First Queue
    Node *rear;  // Last Queue
    Queue()      // constructor
    {
        front = NULL;
        rear = NULL;
    }

    bool isEmpty()
    {
        return (front == NULL);
    }

    void EnQueue(int num)
    {
        Node *newnode = new Node();
        newnode->data = num;
        if (isEmpty())
        {
            front = rear = newnode;
        }
        else // <"Enque from back">
        {    // NOTE when add someone to Queue shoud add from last
            rear->Next = newnode;
            rear = newnode;
        }
    }

    void DeQueue()
    {
        Node *newnode = front; // To delete previos front from memory allocation
        front = front->Next;
        delete newnode;
    }

    void Display() // the SAME
    {
        if (isEmpty())
            cout << "Is empty";
        else
        {
            Node *temp = front;
            while (temp != NULL)
            {
                cout << temp->data << "  ";
                temp = temp->Next;
            }
        }
    }
    int Getfront()
    {
        return front->data;
    }
    int Getrear()
    {
        return rear->data;
    }

    int Size()
    {
        Node *temp = front;
        int sum = 0;
        while (temp != NULL)
        {
            sum++;
            temp = temp->Next;
        }
        return sum;
    }
    bool isFound(int num)
    {
        Node *temp = front;
        while (temp != NULL)
        {
            if (temp->data == num)
                return 1;
            temp = temp->Next;
        }
        return 0;
    }
    void Clear()
    {
        while (!isEmpty())
        { // Recursion is very FUN++
            DeQueue();
        }
    }
};
int main()
{
    Queue m;
    m.EnQueue(156);
    m.EnQueue(11);
    m.EnQueue(10);
    // m.Clear();
    // cout<<m.isFound(156)<<"\n";
    // /*
    // cout<<m.Getfront()<<"\n";
    // cout<<m.Getrear()<<"\n";

    // m.DeQueue();
    // cout<<"\n"<<m.isEmpty()<<"\n"; */
    // cout<<m.Size()<<"\n";
    m.Display();
}