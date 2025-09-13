/******************************************************************************
- Phải xắp xếp rồi mới tìm kiếm nhị phân được   
- Thuật toán tìm kiếm nhị phân hoạt động dựa trên nguyên tắc chia để trị  và tuân thử các bước sau:
    + Xác định phạm vi tìm kiếm ban đầu : 
        .Thiết lập chỉ số bắt đầu left của mảng
        .Thiết lập chỉ số kết thúc right của mảng
    + Tính chỉ số giữ : mid bẳng công thức mid = left + (right - left ) / 2 
    + So sánh phần tử giữ (mid) với giá trị cần tìm (target):
        . Nếu phần tử giữ  bằng giá trị cần tìm  mid = target , trả về chỉ số ở giữ mid
        . Nếu phần tử ở giữ lớn hơn giá trị cần tìm mid > target , right = mid - 1 để tìm trong
nữa bên trái .
        . Nếu phần tử ở giữ nhở hơn giá trị cần tìm mid < target , left = mid + 1 để tìm trong
nữa bên phải .
    + Lặp lại quá trị : tiếp tục lặp lại các bước trên cho đến khi tìm thấy phần tử hoặc tìm kiếm
rỗng

    => Tốt nhất bài toán ở dưới : 
        + khi giá trị tìm kiếm = mid O(1)
    => Tệ nhất bài toán ơ dưới
        + khi giá trị tìm kiếm không tìm thấy 0(log2n)
        + Gọi k là số lần chia đôi (cũng là số lần so sánh ) thành các đoạn con để tìm kiếm
, do phần tử không có danh sach n/2k =1 => log2n
    =>
*******************************************************************************/
#include <stdio.h>
#include <iostream>
using namespace std;

int binarySearch(int a[] , int n , int target){
    int left = 0;
    int right = n - 1;
    
    
    while(left <= right){
        int mid = left + (right - left)/2;
        if(a[mid] == target){
            return mid;
        }else if(a[mid] > target){
            right = mid - 1 ;
        }else if(a[mid] < target){
            left = mid + 1;
        }
    }
    
    return -1;
}
int main()
{
    cout <<" Tìm kiếm nhị phân : "<<endl;
    int a[] = {1,2,3,4,5,6,7,8,9,10};
    int n = sizeof(a)/sizeof(a[0]);
    int target;
    
    cout<<"Nhap gia tri can tim :";
    cin>>target;
    
    
    int x = binarySearch(a,n,target);
    if(x == -1){
        cout<<"Khong tim thay san pham"<<endl;
    }else{
        cout<<"Tim thay san phan vi tri so : "<<x<<" va gia tri la : "<<a[x]<<endl;
    }

    return 0;
}