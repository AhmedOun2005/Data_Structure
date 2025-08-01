#include "Array.h"
Array::Array(int s)
{
//*ptr =new int [s]
size=s;
nums=new int[size];
length=0;
}

void Array::Fill()
{
cout<<"inter Length Do you Want to => ";cin>>length;
 if(length>size){
            cout<<"ERROE LENGTH";return ;
        }
for(int i=0;i<length;i++)
{
cin>>nums[i];
}
}

void Array::Disblay()
{
    if(length<=size){
    cout<<"\nOk, Elments are => { ";
    for(int i=0;i<length;i++)
    {
        cout<<nums[i]<<" ";
    }
    cout<<"}\n";
    }
    else cout<<"ERROR\n";
}

void Array::Search(int num)
{
for(int i=0;i<length;i++)
{
if(nums[i]==num)
{
    cout<<"Index Of Your number is => "<<i<<"\n";
}
}
}

int Array:: Getlength()
{
    return length;
}

int Array:: GetSize()
{
    return size;
}

void Array::Insert(int poss,int num)// 1 2 4 5 / 1 2 3 4 5
{
    if(poss>=0&&poss<size&&length<size){
    length++;
for(int i=length-1;i>=poss;i--)
{
nums[i]=nums[i-1];
}
nums[poss]=num;
    }
    else cout<<"ERROR INDEX \n";
}

void Array::Append(int num)
{
if(length<size)
{
nums[length]=num;
length++;

}
else cout<<"Array Is Full\n";
}

void Array::Delete(int index)//1,2,3,4,5 ||1,2,4,5
{
    if(index>=0&&index<size)
{for(int i=index;i<length;i++)
{
    nums[i]=nums[i+1];
}   
length--;}
else cout<<"ERROR\n";
}

void Array::Enlarge(int s)
{
if(s>size)
{
size=s;
}
else cout<<"ERROR\n";
}
// Another solution Of Enlarge
/* void Array:: Enlarge (int newsize)
    {
        if(newsize<=size)
        {
            cout<<"ERRor";return;
        }
        else size=newsize;
        int *old=nums;
        nums=new int (newsize);
        for(int i=0;i<length;i++)
        {
            nums[i]=old[i];
        }
        delete []old;

    } */

void Array::Merge(Array c)
{
    size+=c.size;// For Enlarging Size
    int temp=length;
    length+=c.length;
    for(int i=temp,j=0;i<length,j<c.length;j++,i++)
    {
        nums[i]=c.nums[j];
    }
}
// Another solution Of Merge
/*    void Array:: Merge(Array Calc)
   {
    
     int newsize=size+Calc.size;
     size=newsize;
     int *old=nums;
     nums=new int [size];
     for(int i=0;i<length;i++)
     {
        nums[i]=old[i];
     }
     delete []old;
     for(int i=0;i<Calc.length;i++)
     {
        nums[length]=Calc.nums[i];
        length++;
     }
   } */

