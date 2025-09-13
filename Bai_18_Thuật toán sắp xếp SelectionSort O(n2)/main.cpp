/******************************************************************************
 - Giải nghĩa tên gọi:Thuật toán sắp xếp chọn
    + Selection → Chọn
    + Sort → Sắp xếp
→ Vì mỗi vòng lặp, thuật toán "chọn" phần tử nhỏ nhất (hoặc lớn nhất) rồi đặt đúng vị trí,
nên gọi là sắp xếp chọn.
 
 
 
- Selection sort là thuật toán sắp xếp tuàn tự , hoạt động bằng cách chia mảng thành 2 phần
    + Phần đã xắp xếp (rỗng)
    + Phần chưa xắp xếp ban đầu(Ban đầu toàn mảng)
-> Ở mỗi bước thuật toán này sẽ tìm phần tử nhỏ nhất(Lớn nhất) trong phần chưa sắp xếp , sau đó
đưa nó vào đúng vị trị trong phần đã xắp xếp bằng cách hoán đổi
- Sắp xếp là cách thức đặt phàn tử của danh sách vào đúng trật tự thỏa mản một tiêu chuẩn
nào đó đựa trên nội dung của các phần tử 
- Khi xây dựng thuật toán sắp xếp cần giảm thiểu thuật toán so sánh và hoán vị các phần tử 
nhầm tăng hiệu xuất của thuật toán


*******************************************************************************/
#include <stdio.h>
#include <iostream>
using namespace std;
//hàm đồi
void swap(int &x , int &y){
    int temp;
    temp = x;
    x = y;
    y=temp;
}

void selectionSort(int a[], int n , bool ascending ){
    for(int i = 0 ;i < n - 1; i++){
        int min = i;
        for(int j = i + 1 ;j<n;j++){
            if((a[min] > a[j] && ascending) || ((a[min] < a[j]) && !ascending)){
                min = j;
            }
        }
        
        swap(a[min],a[i]);
    }
}

void output(int a[], int n){
    for(int i = 0;i<n;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    int a[] = {1,2,4,2,4,124,41,2,41,2,13};
    int n = sizeof(a) / sizeof(a[0]);
    
    cout<<"mang goc :";
    output(a,n);
    
    selectionSort(a,n,true);
    cout<<"mang da sap xep tang dan :";
    output(a,n);
    
     selectionSort(a,n,false);
    cout<<"mang da sap xep giam dan :";
    output(a,n);

    return 0;
}