#include<iostream>
using namespace  std;
void Sort(int arr[],int s)
{
for(int i=0;i<s;i++)
{
    for(int j=0;j<s-i-1;j++)
    {
        if(arr[j]<arr[j-1])swap(arr[j],arr[j-1]);
    }
}
}
int main()
{
    int nums[]={5,2,1,4,78,9,3,2,1,45};
    Sort(nums,size(nums));
    for(int i : nums)
        cout<<i<<'\t';
}