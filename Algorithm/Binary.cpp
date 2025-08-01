#include<iostream>
using namespace std;
int BinarySearch(int nums[],int s,int num)
{
    int min=0;
    int max=s-1;
    int mid;
    while(min<max)
    {
        mid=(min+max)/2;
        if(nums[mid]==num)
        {
            return mid;
        }
        else if(nums[mid]>num)
        {
            max=mid-1;
        }
        else min=mid+1;
    }
    return -1;

}
int main()
{
    int nums[6]={2,4,6,8,10};// Sorting Array is very important
    int num=6;
cout<<BinarySearch(nums,8,num);
}