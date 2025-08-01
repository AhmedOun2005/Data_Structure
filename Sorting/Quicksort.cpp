#include<iostream>
using namespace std;
int Pivot(int arr[] , int l ,int r)
{
    int i=l , j=r;
    int pivot =i;
    while(true)
    {
        while (arr[pivot] <= arr[j] && pivot != j)
        {
            j--;
        }
        if(pivot == j)break;
        else if (arr[pivot] > arr[j])
        {
            swap(arr[pivot],arr[j]);
            pivot=j;
        }

        while (arr[pivot] >= arr[i] && pivot != i)
        {
            i++;
        }
        if(pivot == i)break;
        else if (arr[pivot] < arr[i])
        {
            swap(arr[pivot],arr[i]);
            pivot =i;
        }
    }

    return pivot;
}
void Quick(int arr[],int l ,int r)
{
    if(l<r)
    {
        int pivot=Pivot(arr,l,r);
        Quick(arr,l,pivot-1);
        Quick(arr,pivot+1,r);
    }
}
int main()
{
int arr[]={10,0,30,90,40,48,12,8,2,5,4,7,89,19,23,10};
int n=size(arr)-1;
Quick(arr,0,n);
for(int i=0;i<=n;i++)
{
    cout<<arr[i]<<" ";
}
}