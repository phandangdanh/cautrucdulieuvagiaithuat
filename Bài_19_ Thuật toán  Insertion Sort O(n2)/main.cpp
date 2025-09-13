/******************************************************************************

- Thuật toán insertionSort : Thuật toán sắp xếp chèn
    + insertion: chèn vào
    + sort : sắp xếp
-> Tức là lấy từng phàn tử  và chèn  vào đúng vị trí trong phần đã sắp xếp trước đó , 
giống như bạn đang xếp bài trên tay vậy

- Ý tuổng hoạt động:
    +Phần bên trái đã được sắp xếp
    +Phần bên phải chưa được sắp xếp
-> Mỗi bước ta lấy phần tử đàu tiên bên phải -> chèn vào đúng vị trí bên trái sao cho mảng vẫn
được sắp xếp

- Mẹo ý tưởng : giống như việc bạn đánh bài và bạn cầm từng lá bài và chền vào tay mình sao
các lá bài luôn được sắp xếp tăng đàn từ trái sang phải
------ các bước----
- Bạn cầm một bộ bài, cầm từng lá lên và xếp sao cho các lá bài trên tay luôn tăng dần.
Bạn làm điều đó như sau:
    +Cầm một lá mới.
    +So sánh với những lá trên tay từ phải qua trái.
    +Nếu lá mới nhỏ hơn, bạn dời lá lớn sang phải, chừa chỗ để chèn lá mới vào đúng vị trí.

*******************************************************************************/
#include <iostream>
using namespace std;

void insertionSort(int a[] , int n , bool ascending){
    for(int i = 1;i<n;i++){
       int key = a[i];
       int j = i - 1;
        
        if(ascending){
            while(j >= 0 && a[j] > key){
                a[j+1] = a[j];
                j--;
            }
        }else{
            while(j>= 0 && a[j] < key){
                a[j+1] = a[j];
                j--;
            }
        }
        a[j+1] = key;
    }
}


void output(int a[] , int n){
    for(int i = 0 ;i<n;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}

int main()
{
    int a[] = {1,2,3,41,21,41,31,5,6,2,133,5,15,};
    int n = sizeof(a) / sizeof(a[0]);
    
    cout<<"Mang ban dau : ";
    output(a,n);
    
    cout<<"Sap xep tang dan :";
    insertionSort(a,n,true);
    output(a,n);


    cout<<"Sap xep giam dan :";
    insertionSort(a,n,false);
    output(a,n);
    
    return 0;
}