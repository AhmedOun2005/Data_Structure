#include<iostream>
using namespace std;
class Node//create class Node
{
public:
    int data;
    Node *right;
    Node *left;
    // constractor data, right ,lift => intial values
    Node(int num)
    {
        data=num;
        right=left=NULL;
    }
};
//crate class Tree
class Tree
{
public:
    Node *root;//initial Node
    Tree()//value is NULL for initial Node
    {
        root =NULL;
    }

    //insert data into array
    Node *insert(int num , Node *r)
    {
        //if Tree is empty put in the root
        if(r==NULL)
        {
            Node*newnode=new Node(num);
            r =newnode;
        }
        else 
        {
            if(num>=r->data)
            {
                r->right=insert(num,r->right);
            }
            else r->left=insert(num,r->left);
        }
        return r;
    }
    void Insert(int num)//function to Call
    {
        root=insert(num,root);
    }

    //show data as Preorder
    void preorder(Node *r)
    {
        if(r==NULL)return;
        cout<<r->data<<'\t';
        preorder(r->left);
        preorder(r->right);
    }

    //show data as Inorder
    void inorder(Node *r)
    {
        if(r==NULL)return;
        inorder(r->left);
        cout<<r->data<<'\t';
        inorder(r->right);
    }

    //show data as Postorder
    void postorder(Node *r)
    {
        if(r==NULL)return;
        postorder(r->left);
        postorder(r->right);
        cout<<r->data<<'\t';
    }

    // define if number is Found in tree or not found
    bool search(Node *r,int num)
    {
        if(r==NULL)return false;
        if(r->data==num)return true;
        else if(num<r->data)return search(r->left,num);
        else return search(r->right,num);
    }
    void is_Found(int num)//function to Call
    {
        if(search(root,num)==true)cout<<"Yes, It is Found";
        else cout<<"No, it isn't found";
    }

    //find min number in the Tree
    Node *findmin(Node *r)
    {
        if(r==NULL)return NULL;
        if(r->left==NULL)
        {
            return r;
        }
        else return findmin(r->left);
    }
    void Find_Min()//function to Call
    {
        if(findmin(root)==NULL)cout<<"Tree is empty";
        else cout<<findmin(root)->data;
    }

    //find max number in the tree
    Node *findmax(Node *r)
    {
        if(r==NULL)return NULL;
        else if(r->right==NULL)return r;
        else return findmax(r->right);
    }
    void Find_Max()//function to Call
    {
        if(findmax(root)==NULL)cout<<"Tree is empty";
        else cout<<findmax(root)->data;
    }

    //Delete number from the Tree
    Node *Delete(Node *r,int num)
    {
        if(r==NULL)return NULL;
        else if(num<r->data)r->left=Delete(r->left,num);
        else if(num>r->data)r->right=Delete(r->right,num);
        else
        {
            if(r->right==NULL && r->left==NULL)r=NULL;
            else if(r->left == NULL)
            {
                Node *temp=r->right;
                r->data=temp->data;
                r->right=Delete(r->right,temp->data);
            }
            else if(r->right == NULL)
            {
                Node *temp=r->left;
                r->data=temp->data;
                r->left=Delete(r->left,temp->data);
            }
            else 
            {
                Node *max=findmax(r->left);
                r->data=max->data;
                r->left=Delete(r->left,max->data);
            }
        }
        return r;
    } 

};

int main()
{
Tree b;
b.Insert(45);
b.Insert(15);
b.Insert(79);
b.Insert(90);
b.Insert(10);
b.Insert(55);
b.Insert(12);
b.Insert(20);
b.Insert(50);
b.Insert(11);
b.Insert(13);
b.preorder(b.root);
cout<<"\n=================================\n";
b.inorder(b.root);
cout<<"\n=================================\n";
b.postorder(b.root);
cout<<"\n=================================\n";
b.is_Found(1);
cout<<"\n=================================\n";
b.Find_Min();
cout<<"\n=================================\n";
b.Find_Max();
cout<<"\n=================================\n";
b.Delete(b.root,10);
b.preorder(b.root);

}