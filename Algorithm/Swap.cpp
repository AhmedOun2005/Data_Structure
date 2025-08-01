#include<iostream>
using namespace std;
void Swap(int &c,int &b)
{
    int temp=c;
    c=b;
    b=temp;
    
}
int main()
{
    int c=10;
    int b=15;
    Swap(c,b);
    cout<<c<<"  "<<b;
}