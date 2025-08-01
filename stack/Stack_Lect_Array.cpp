#include<iostream>
using namespace std;
const int len=5;
class Stack
{
    int Top;
    int nums[len];
    public:
    Stack()
    {
        Top =0;
    }
    bool isEmpty()
    {
        return(Top==0);
    }

    void Push(int num)
    {
        if(size(nums)>Top)
        {
            nums[Top]=num;
            Top++;
        }
        else cout<<"Stack Over Flow \n";
    }
    void Pop()
    {
        if(isEmpty())cout<<"Stack Is under Flow\n";
        else
        {
            Top--;
        }
    }
    void Display()
    {
        if(isEmpty())cout<<"Stack Is Under Flow\n";
        else 
        {
            for(int i=0;i<Top;i++)
            {
                cout<<nums[i]<<" ";
            }
            cout<<"\n";
        }
    }
    void getTop()
    {
        if(isEmpty())cout<<"Stack Is Under Flow\n";
        else cout<<nums[Top];
    }
};//Page 18 , 19 very important
int main()
{
Stack m;
cout<<m.isEmpty()<<"\n";
m.Push(15);
cout<<m.isEmpty()<<"\n";
m.Push(10);
m.Push(14);
m.Push(12);
m.Push(20);
m.Push(20);
m.Display();
m.Pop();
m.Pop();
m.Display();
}