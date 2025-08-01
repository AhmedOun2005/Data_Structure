#include<iostream>
using namespace std;//First IN Last Out
class Node
{
    public:
    int Data;
    Node *Next;
};
class Stack
{
    public:
    Node *Top;
Stack()//Defalt constractor
{
    Top=NULL;
}

bool isempty()
{
return (Top==NULL);
}

bool isFull()
{
    Node *newnode=new Node();
    return !(newnode==NULL);
}

void push(int num)
{
    Node *newnode=new Node();
    newnode->Data=num;
    newnode->Next=Top;
    Top=newnode;
    
}

void Display ()
{
    Node *temp=Top;
    while(temp!=NULL)
    {
        cout<<temp->Data<<"   ";
        temp=temp->Next;
    }
}

void Pop()
{
    Node *newnode=Top;
    Top=Top->Next;
    delete newnode;// To Delete the previos top
}

int peak()
{
    return Top->Data;
}

bool isFound(int num)
{
Node *temp=Top;
while(temp!=NULL)
{
    if(temp->Data==num)
    {
       return 1;
    }
    temp=temp->Next;
}
return 0;
}

   int size()
   {
    int sum=0;
    Node *temp=Top;
    while(temp!=NULL)
    {
        sum++;
        temp=temp->Next;
    }
    return sum;
   }
};
int main()
{
Stack m;
//cout<<m.isempty();
m.push(1);
m.push(2);
m.push(3);
m.push(4);
//m.Pop();
m.Display();
cout<<m.size();

}