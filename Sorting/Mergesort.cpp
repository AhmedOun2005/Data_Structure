#include <iostream>
using namespace std;
/*marge function:
mid,right &lift, array تستقبل ال
*/
void merge(int arr[], int l, int m, int r) // m=l+(r-l)/2
// example:(l=index0,r=index6)=>m=3.5
// 4 elements in left side , 3 elements in right side

{   
    int i, j, k;
    // k:final array after marge
    int n1 = (m - l )+ 1; // 4 elements in left side
    int n2 = r - m;     // 3 elements in right side

    // Create temporary arrays
    int *L = new int[n1], *R = new int[n2]; // dynamic array

    // Copy data  
    for (i = 0; i < n1; i++)
        L[i] = arr[l + i];
    for (j = 0; j < n2; j++)
        R[j] = arr[m + 1 + j];

    i = 0; // Initial index of first subarray  

    j = 0; // Initial index of second subarray
    k = l; // Initial index of merged subarray
    while (i < n1 && j < n2)
    {
        if (L[i] <= R[j])
        {
            arr[k] = L[i];
            i++;
        }
        else
        {
            arr[k] = R[j];
            j++;
        }
        k++;
    }
    while (i < n1)
    {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2)
    {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(int arr[], int l, int r)
{
    if (l < r)
    {
        int m = l + (r - l) / 2;
        
        // Sort first and second halves
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);

        // Merge the sorted halves
        merge(arr, l, m, r);
    }
}
int main()
{
    int arr[] = {12, 11, 13, 5, 6, 7};
    int arr_size = sizeof(arr) / sizeof(arr[0]);

    mergeSort(arr, 0, arr_size - 1);
    for (int i = 0; i < arr_size; i++)
    {
        cout << arr[i] << " ";
    }
}