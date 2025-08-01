/* #include<iostream>
using namespace std;
int binarySearch(int a[] ,int size, int x)
{//Only if list is Sorting 
  int low =0;
  int high=size-1;
  int mid;
  while(low<=high)
  {
    mid=(low +high) /2;
    if(a[mid] < x)
      low=mid+1;
    else if(a[mid]>x)
      high=mid-1;
    else return mid;
  }
  return -1;
}
int main()
{
int nums[]={10,20,30,40,50,50,60,70,80};
int s=size(nums);
cout<<binarySearch(nums ,s,60);
} */
#include<iostream>//Binnary Search with recursion
using namespace std;
int cal(int nums[],int min,int max,int num)
{
    if(max>=min)
    {
        int mid=(min+max)/2;
        if(num==nums[mid])return mid;//shoud to return value
        if(num<nums[mid])return cal(nums,min,mid-1,num);
        if(num>nums[mid])return cal(nums,mid+1,max,num);
    }
    return -1;
}
int main()
{
int nums[]={10,20,30,40};
cout<<cal(nums,0,size(nums)-1,20);
}
