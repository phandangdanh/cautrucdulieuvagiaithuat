/******************************************************************************
- So sánh từng cặp phần tử và hoán đổi nếu không đúng thứ tự (tăng hoặc giảm), 
cho đến khi mảng được sắp xếp.
- Chú ý : 
    + Interchange Sort: gặp sai là đổi ngay
    + Selection Sort: tìm phần tử đúng nhất rồi mới đổi
- Thuật toán interchange sort : là thuật toán sắp xếp bằng cách hoán đổi
    + interchange : hoán đổi
    + sort: sắp xếp
- Ý tưởng hóa bài toán

*******************************************************************************/
#include <iostream>
using namespace std;
void swap(int &x , int &y){
    int temp = x;
    x = y;
    y = temp;
}
void interchangeSort(int a[] , int n , bool ascending){
    for(int i = 0 ;i<n-1; i++){
        for(int j = i+1;j<n;j++){
           if((ascending && a[i] > a[j]) || (!ascending && a[i] < a[j])){
               swap(a[i] , a[j]);
           }
        }
    }
}

void output(int a[] , int n){
    for(int i = 0 ;i < n; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}

int main()
{
    int a[] = {1,213,4,12,3,123,0,132,5,33,52,2,56,6,7,7,8,32,1,9};
    int n = sizeof(a) / sizeof(a[0]);
    
    cout<<"Mang ban dau : ";
    output(a,n);
    
    cout<<"Manh tang dan :";
    interchangeSort(a,n,true);
    output(a,n);
    
    cout<<"Manh giam dan :";
    interchangeSort(a,n,false);
    output(a,n);

    return 0;
}