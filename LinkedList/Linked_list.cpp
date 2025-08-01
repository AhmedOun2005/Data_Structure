//Linked_List is better than Arry in Insertion And Deletion
#include<iostream>
using namespace std;
class Node
{
public:
int data;
Node *Next;
};
class Linked_List
{
    public:
    Node*head;
    Linked_List()
    {
        head=NULL;
    }

    int search(int num)
    {
        if(is_empty())return -1;
        else {
        Node *temp=head;
        int sum=0;
        while(temp!=NULL)
        {
            sum++;
            if(temp->data==num)
            {
                return sum;
            }
            temp=temp->Next;
        }
        }
        return -1;
    }

    bool is_empty()
    {
        return (head==NULL);
    }

    void insertFirst(int data)
    {
        Node *temp=new Node;
        temp->data=data;
        temp->Next=head;
        head=temp;
    }

    void desplay()
    {
        Node*temp=head;
        while(temp!=NULL)
        {
            cout<<temp->data<<" ";
            temp=temp->Next;
        }
    }
    
    int count()
    {
        Node*temp=head;
        int sum=0;
        while(temp!=NULL)
        {
            sum++;
            temp=temp->Next;
        }
        return sum;
    }
    
    void append(int num)
    {
        if(head==NULL)insertFirst(num);
        else{
        Node *newnode=new Node;
        newnode->data=num;
        Node *temp=head;
        while(temp->Next!=NULL)
        {
            temp=temp->Next;
        }
        temp->Next=newnode;
        newnode->Next=NULL;
    }}

    bool isfound(int num)
    {
        if(is_empty())return 0;
        else
        {
            Node *temp=head;
            while(temp!=NULL)
            {
                if(temp->data==num)return 1;
                temp = temp->Next;
            }
        }
        return 0;
    }

    void insert_before(int num,int befor)
    {
        if(is_empty()||head->data==befor)insertFirst(num);
        else if(isfound(befor))
        {
            Node *newnode=new Node;
            newnode->data=num;
            Node *temp=head;
            while(temp->Next->data!=befor)
            {
                temp=temp->Next;
            }
            newnode->Next=temp->Next;
            temp->Next=newnode;
        }
        else cout<<"ERROR";
    }

    void insert_after(int num,int after)
    {
        if(is_empty())insertFirst(num);
        else if(isfound(after))
        {
            Node *newnode=new Node;
            newnode->data=num;
            Node *temp=head;
            while (temp->data!=after)
            {
                temp=temp->Next;
            }
            newnode->Next=temp->Next;
            temp->Next=newnode;
        }
        else cout<<"ERROR";
    }

    void del(int num)
    {
        if(head->data==num)
        {
            head=head->Next;
        }
        else if(isfound(num))
        {
        Node *temp=head;
        while (temp->Next->data !=num)
        {
            temp=temp->Next;
        }
        Node *delnode=temp->Next;// To delete it
        temp->Next=temp->Next->Next;
        delete delnode;
        }
        else cout<<"ERROR Not found number";
    }

    void replase(int num,int rep)
    {
        if(isfound(rep))
        {
            Node *temp =head;
            while (temp->data !=rep)
            {
                temp=temp->Next;
            }
            temp->data=num;
        }
        else cout<<"Error";
    }

    void delelte_all()
    {
        
        while(head!=NULL)
        {
            Node*temp=head;
            head=head->Next;
            delete temp;
        }
    }
};
int main()
{
    Linked_List M;
    cout<<M.head<<"\n";
    M.insertFirst(10);
    M.insertFirst(15);
    M.insertFirst(20);
    M.insertFirst(25);
    cout<<M.head->data<<'\n';
    M.desplay();
    cout<<"\n"<<M.count()<<"\n";
    M.append(15);
    M.desplay();
    cout<<"\n"<<M.isfound(10)<<"\n";
    M.insert_before(100,10);
    M.desplay();cout<<"\n";
    M.insert_before(250,20);
    M.desplay();cout<<"\n";
    M.insert_after(100,15);
    M.desplay();cout<<"\n";
    M.del(100);
    M.desplay();cout<<"\n";
    M.replase(150,10);
    M.desplay();cout<<"\n";
    cout<<M.search(150);
    M.delelte_all();
    M.desplay();cout<<"\nOk, All Have deleted\n";
}