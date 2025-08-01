#include<iostream>
using namespace std;
const int max_size=10;
class queue
{
    int arr[max_size];
    int rear;
    int front;
    public:
    queue()
    {
        front=-1;
        rear=-1;
    }
    void Enque(int num)
    {
        if(rear<max_size-1)
        {
            if(front==-1)
            {
                front++;
            }
            arr[++rear]=num;    
        }
    }
    
    void dequeue()
    {
        if(front!=-1 && rear>=front)
        {
            front++;
        }
        else cout<<"It is Empty";
    }
    int peak()
    {
        if(front !=-1 && rear>=front)
        {
            return arr[front];
        }
        cout<<"Is Empty";
        return 0;
    }
    void display()
    {
        if(front !=-1 && rear>=front)
        {
            for(int i=front;i<=rear;i++)
            {
                cout<<arr[i]<<" ";
            }
        }
        else cout<<"It is Empty";
    }
};
int main()
{
queue b;
b.display();
b.Enque(15);
b.Enque(20);
b.Enque(25);
cout<<"\n";
b.display();
b.dequeue();
b.display();
b.dequeue();
b.dequeue();
b.display();

}