#include<iostream>
using namespace std;
int* add(int nums[],int size,int num)
{
int *nums2=new int[size+1];
for(int i=0;i<size;i++)
{
nums2[i]=nums[i];
} 
nums2[size]=num;
return nums2;
}
int main()
{
int nums[]={10,20,30,40,50};
int* c=add(nums,5,1000);
for(int i=0;i<6;i++)
{
    cout<<c[i]<<" ";
}
}