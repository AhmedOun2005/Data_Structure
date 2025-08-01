#include<iostream>
using namespace std;
int insert(int nums[],int length,int size,int num)
{
if(length>=size)return 0;
int i;
for(i=length-1;i>=0&&nums[i]>num;i--)// i>=0 To Stop looping
{
    nums[i+1]=nums[i];
}
nums[i+1]=num;
length++;
return length;
}
int main()
{
int nums[6]={1,3,7,19,20,50};
int siz=size(nums);
int l=insert(nums,6,siz,7);
for(int i=0;i<l;i++)cout<<nums[i]<<" ";
}