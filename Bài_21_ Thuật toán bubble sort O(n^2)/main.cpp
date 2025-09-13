/******************************************************************************

- Thuật toán bubble sort (sắp xếp nổi bọt) là thuật toán sắp xếp đơn giản , hoạt động bằng cách lặp qua lặp lại mảng 
nhiều lần và hoán đổi các cặp liền kề nếu chúng sai thứ tự 
- Y tưởng hoạt động : 
    + Qua mỗi vòng lặp phần tử lớn nhất (nếu tăng ) và phần tử nhỏ nhất (nếu giảm) sẽ được đưa
    về cuối mảng 
    +Giống như bông bóng nổi lên mặt nước , nên gọi là bubble sort
- Nguyên lý hoạt đong
    for(i=0;i<n-1;i++){
        for(j=0;j<n-1-i;j++){
            if(a[j] > a[j+1]){
                swapper
            }
        }
    }

*******************************************************************************/
#include <iostream>
using namespace std;

void swapper(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

void bubbleSort(int a[],int n , bool ascending){
    int i,j;
    int swapped;
    
    for(i = 0;i<n-1;i++){
        swapped = 0;
        for(j=0;j<n-1-i;j++){
            if((ascending && a[j] > a[j+1]) || (!ascending && a[j] < a[j+1])){
                swapper(a[j],a[j+1]);
                swapped = 1;
            }
        }
        
        if(swapped == 0) break;
    }
}

void output(int a[] , int n){
    for(int i = 0;i<n;i++){
        cout<<a[i]<<"";
    }
    cout<<endl;
}
int main()
{
    int a[] = {1,2,3,8,4,2,7,4,9,76,2,5,6,2,1,3,4,5};
    int n = sizeof(a)/sizeof(a[0]);
    
    printf("Mang ban dau: ");
    output(a, n);

    // Gọi hàm sắp xếp tăng dần
    bubbleSort(a, n, true);
    printf("Sap xep tang dan : ");
    output(a, n);

    // Gọi hàm sắp xếp giam dần
    bubbleSort(a, n, false);
    printf("Sap xep giam dan : ");
    output(a, n);

    return 0;
}