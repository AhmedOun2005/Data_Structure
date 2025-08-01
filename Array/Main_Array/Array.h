#ifndef ARRAY_H
#define ARRAY_H
#include<iostream>
using namespace std;

#pragma once
// note ===>  ALL function that apllay in this Array is the( same size) without (merge,Enlarge)
class Array
{
public:
    Array(int);
    void Fill();
    void Disblay();
    void Search(int num);
    int Getlength();
    int GetSize();
    void Insert(int poss,int num );
    void Append(int num);
    void Delete(int index);
    void Enlarge(int s);
    void Merge(Array c);

private:
int size,length;
int *nums;
};
#endif