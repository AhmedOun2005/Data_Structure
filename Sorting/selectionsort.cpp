#include<iostream>
using namespace std;

int main()
{
int nums[]={9,7,5,8,62,12,4,1};
for(int i=0;i<size(nums)-1;i++)
{
    for(int j=i+1;j<size(nums);j++)
    {
        if(nums[j]<nums[i])
        {
            swap(nums[j],nums[i]);
        }
    }
}
for(int i:nums)cout<<i<<" ";
}