/******************************************************************************

- Tìm kiếm tuyến tính : 
    + Tìm kiếm tuyến tính là thuật toán duyệt từ trong phần tử đầu đến cuối , so sánh với giá trị
cần tìm , nếu đúng thì trả về vị trí đó và nếu không trả về -1 .

*******************************************************************************/
#include <iostream>
using namespace std;

int linearSearch(int a[] , int n , int target){
    for(int i = 0 ;i<n;i++){
        if(a[i]== target){
            return i;
        }
    }
    return -1;
};

int main()
{
    cout <<" Tìm kiếm tuyến tính : "<<endl;
    int a[] = {1,2,3,4,5,6,7,8,9,10};
    int n = sizeof(a)/sizeof(a[0]);
    int target;
    
    cout<<"Nhap gia tri can tim :";
    cin>>target;
    
    
    int x = linearSearch(a,n,target);
    if(x == -1){
        cout<<"Khong tim thay san pham"<<endl;
    }else{
        cout<<"Tim thay san phan vi tri so : "<<x<<" va gia tri la : "<<a[x]<<endl;
    }

    return 0;
}