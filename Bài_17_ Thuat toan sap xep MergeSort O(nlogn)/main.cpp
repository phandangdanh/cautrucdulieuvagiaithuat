/******************************************************************************
- Tron 2 dãy con có thứ tự thành một dãy con có thứ tự
- Merge Sort là thuật toán Chia để trị (Divide and Conquer):
    + Chia mảng thành 2 nửa.
    + Gọi đệ quy sắp xếp từng nửa.
    + Trộn (merge) 2 nửa đã sắp theo thứ tự thành mảng mới.

*******************************************************************************/
#include <stdio.h>
#include <iostream>
using namespace std;

// trọn 2 mang lại với nhau
void merge(int a[] , int left , int right , int mid , int isAscending){
    int n1 = mid - left + 1;
    int n2 = right - mid;
    
    int L[n1] , R[n2];
    
    for(int i = 0 ; i < n1 ; i++)
        L[i] = a[left + i];
    for(int j = 0;j<n2;j++)
        R[j] = a[mid + 1 + j];
        
    int i = 0 , j = 0 , k = left;
    
    while(i < n1 && j < n2){
        if((isAscending && L[i] <= R[j]) || (!isAscending && L[i] >= R[j])  ){
            a[k++] = L[i++];
        }else{
            a[k++] = R[j++];
        }
    }
    
    while(i < n1)a[k++] = L[i++];
    while(j < n2)a[k++] = R[j++];
}

// Gọi hàm đệ quy
void mergeSort(int a[] , int left , int right , int isAscending){
    if(left < right ){
         int mid = left + (right - left) /2;
         
         mergeSort(a,left , mid,isAscending);
         mergeSort(a,mid+1,right,isAscending);
         
         merge(a,left,right,mid,isAscending);
    }
}

void display(int a[] , int size){
    for(int i = 0;i<size;i++){
        cout<< a[i]<<" ";
    }
    printf("\n");
}
int main()
{
    int a[] =  {38, 27, 43, 3, 9, 82, 10};
    int size = sizeof(a) / sizeof(a[0]);
    
    printf("Mang ban dau: ");
    display(a,size);

     // 1 = sắp xếp tăng dần, 0 = giảm dần
    int isAscending = 1;
    
    mergeSort(a, 0, size - 1, isAscending);

    if (isAscending)
        printf("Mang sau khi sap xep tang dan: ");
    else
        printf("Mang sau khi sap xep giam dan: ");

    display(a,size);


    return 0;
}