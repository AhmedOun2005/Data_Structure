#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>nums(10);// declare an array with 10 items
    vector<int>nums2(10,0);// declare an array with 10 items and initialize all elements to 0
    vector<int>nums3(nums2);// Copy
    vector<int>nums4={10,20,30,410,50};
    nums4.swap(nums2);// Copy
    for(int i:nums4)
    {
        cout<<i<<" ";
    }
}