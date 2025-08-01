#include <iostream>
using namespace std;
const int max_size = 10;
class queue
{
    int front;
    int rear;
    int len;
    int q[max_size];

public:
    queue()
    {
        int front = 0;
        int rear = max_size - 1;
        int len = 0;
    }
    bool isEmpty()
    {
        return (len == 0);
    }
    bool isFull()
    {
        return (len >= max_size - 1);
    }
    void inQueue(int value)
    {
        if (isFull())
        {
            rear = (rear + 1) % max_size;
            q[rear] = value;
        }
        len++;
    }
    void deQueue()
    {
        if (isEmpty())
            {
                front = (front + 1) % max_size;
            }
            len--;
    }

void desplay()
{
    if(!isEmpty()){
    for(int i=front ;i<rear+1;i=(i+1)%max_size)
    {
        cout<<q[i];
    }
    }
    else cout<<"Is Empty";
}
void getPeek(int &pk)
{
    if(!isEmpty())
    {
        pk=q[front];
    }
}
};

int main()
{
queue queu1;
queu1.desplay();
}