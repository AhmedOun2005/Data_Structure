#include<iostream>
#include"Array.h"
#include"Array.cpp"
using namespace std;
int main()
{
Array m(5);

/* m.Delete(1);
m.Disblay();
m.Search(1);
cout<<"Length=> "<<m.Getlength()<<",  Size=> "<<m.GetSize()<<"\n"; */
/* m.Insert(2,800);
m.Disblay(); */

m.Enlarge(10);
m.Fill();
m.Disblay();
cout<<"Length=> "<<m.Getlength()<<",  Size=> "<<m.GetSize()<<"\n";
Array n(3);
n.Fill();
m.Merge(n);
m.Disblay();
cout<<"Length=> "<<m.Getlength()<<",  Size=> "<<m.GetSize()<<"\n";
m.Delete(8);
m.Disblay();
cout<<"Length=> "<<m.Getlength()<<",  Size=> "<<m.GetSize()<<"\n";
}