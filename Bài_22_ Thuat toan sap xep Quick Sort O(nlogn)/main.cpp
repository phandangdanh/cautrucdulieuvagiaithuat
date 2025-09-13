/******************************************************************************

 - Quick Sort (Thuật toán sắp xếp nhanh) là một thuật toán dung kỹ thuật chia để trị :
    + chọn một phần tử làm chốt pivot
    + phân chia mảng : các phần tử nhỏ hơn pivot nằm bên trái và lớn hơn nằm bên phải
    + Đệ quy sắp xếp mảng con bên trái và phải
- Ưu điểm : nhanh chống với mảng lớn , không cần bộ nhớ đệm như msort
- Nhược điểm : không ổn định có thể làm thay đổi vị trí phần tử bằng nhau
*******************************************************************************/
#include <stdio.h>
#include <iostream>
using namespace std;

void swap(int &a , int &b){
    int temp = a ;
    a = b ;
    b = temp ;
}


int partition(int a[] , int low , int hight , bool ascending){
    int pivot  = a[hight];
    int i = low - 1;
    
    for(int j = low ;j < hight ;j++){
        if((ascending && a[j] < pivot) || (!ascending && a[j] > pivot)){
            i++;
            swap(a[i],a[j]);
        }
    }
    
    swap(a[i+1] , a[hight]);
    return i+1;
}

void quickSort(int a[], int low , int hight ,bool ascending){
    if(low<hight){
        int pi = partition(a,low,hight,ascending);
        
        quickSort(a,low,pi-1,ascending);
        quickSort(a,pi+1,hight,ascending);
    }
}

void output(int a[] , int n){
    for(int i = 0;i<n;i++){
        cout<<a[i]<<" ";
    };
    cout<<endl;
}

int main()
{
    int a[] = {3,2,41,1,3,4,5,7,6,7,10,8,95,5,8,9};
    int n = sizeof(a) / sizeof(a[0]);

    cout<<"Mang ban dau : ";
    output(a,n);
    
    cout<<"Mang tang dan :";
    quickSort(a,0,n-1,true);
    output(a,n);
    
    cout<<"Mang giam dan :";
    quickSort(a,0,n-1,false);
    output(a,n);
    

    return 0;
}