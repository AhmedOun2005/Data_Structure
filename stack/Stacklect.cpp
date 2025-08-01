#include<iostream>
using namespace std;
class Node
{
public:
int data;
 Node *Next;
};
class Stack
{
public:
Node *top;
Stack()
{
top=NULL;
}
int isempty()
{
    return(top==NULL);
}
void push(int num)
{
    Node *newnode=new Node;
    newnode->data=num;
    newnode->Next=top;
    top=newnode;
}
void pop()
{
    Node *newnode=top;
    top=top->Next;
    delete newnode;
}
void display()
{
    Node *temp=top;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->Next;
    }
}
int peek()
{
    return top->data;
}

int size()
{
    Node *temp=top;
    int count=0;
    while(temp!=NULL)
    {
        count++;
        temp=temp->Next;
    }
    return count;
}
int isfound(int num)
{
    Node *temp=top;
    while(temp!=NULL)
    {
        if(temp->data==num)
        {
            return 1;
        }
        temp=temp->Next;
    }
    return 0;
}
};

int main()
{
Stack m;
cout<<m.isempty()<<"\n";
m.push(5);
m.push(6);
m.push(7);
cout<<m.isempty()<<"\n";
m.display();
cout<<"\v"<<m.size()<<"\n";
cout<<m.isfound(5);
}