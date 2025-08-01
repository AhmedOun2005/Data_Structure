#include<iostream>
using namespace std;
void insertionSort (int a[], int n)
{
for (int i = 1; i < n; i++)
{
int tmp = a[i]; // the element to be inserted
int j;
for (j=i; j>0 && tmp < a[j-1]; j -- )
    a[j] = a[j-1]; // shift elements
a[j] = tmp; // insert
}
}
int main()
{
int arr[]={9,7,5,8,62,12,4,1};
insertionSort(arr,8);
for(int i:arr)cout<<i<<" ";
}