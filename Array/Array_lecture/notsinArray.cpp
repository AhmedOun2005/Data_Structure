#include<iostream>
using namespace std;
void cal(int [])// You can use this if you don't need name of your array in function 
{
    cout<<"Hello with My array\n";
}
void func_proto_type(int []);//use in function prototype 
void call2(int nums[])
{
    for (int i=0;i<6;i++)cout<<nums[i]<<" ";
}
int main()
{
    int nums[]={2,3,7,8,5,2,3,6,4};
    cout<<size(nums)<<"\n";
    char name[]="Ahmed";
    cout<<name<<"\n";// only work with Array of chars that value is string
    // cout<<nums; print memory address
    // int nums2[]=nums; Not assign one array to another
    // auto n[]={1,2} Error
    // To Pass an aray to function just use array name
    //cout<<calc(nums);
    cal(nums);
    call2(nums);
int dim[2][2]={{1,2},{4,-1}};
int sum=0;
for(int i=0;i<2;i++)
{
    sum+=nums[0];
}
int dim2[2][2]={1,2,4,-1};
cout<<"\n"<<dim[0][1];
cout<<"\n"<<dim2[0][1];

}