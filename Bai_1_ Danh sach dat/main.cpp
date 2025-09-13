/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
/**
 MỘT SỐ THAO TÁC DANH SÁCH DẶT
    - Nhập danh sách
    - Xuất danh sách
    - Tìm kiếm danh sách
    - Thêm một phần tử vào trị trí i trong danh sách
    - Xóa một phần tử tại vị trí i trong danh sách
*/
#include <iostream>
using namespace std;
#define MAX 100

struct DsDat{
    int a[MAX];
    int n;
};

void nhap(DsDat &ds){
    cout<<"Nhap n = ";
    cin >> ds.n;
    
    for(int i = 0 ;i < ds.n;i++){
        cout<<"Nhap gia tri mang a["<<i<<"] = ";
        cin>> ds.a[i];
    }
}

void xuat (const DsDat &ds){
    cout<<"Mang co gia tri la :" << endl;
    for(int i =0 ;i<ds.n;i++){
        cout<<"a["<< i <<"] = " << ds.a[i] << endl;
    }
}

int timKiem(DsDat &ds , int x){
    if(ds.n < 0 || ds.n > ds.a[MAX]){
        cout<<"loi tim kiem";
    }
    
    for(int i = 0 ; i < ds.n ; i++){
        if(ds.a[i] == x){
            return i ;
        }
    }
    
    return -1;
}

bool chen(DsDat &ds , int giatri , int vitri){
    
    if(vitri < 0 || vitri > ds.n || vitri >= MAX  ){
        cout <<" vi tri tim kiem loi vui long nhap trong khoan ";
    }
    
    for(int i = ds.n  ; i>vitri ; i-- ){
        ds.a[i] = ds.a[i-1];
    }
    
    ds.a[vitri] = giatri;
    ds.n++;
    return true;
}
bool xoa(DsDat &ds , int vitri){
    
    if(vitri < 0 || vitri > ds.n || vitri >= MAX  ){
        cout <<" vi tri tim kiem loi vui long nhap lai ";
        return false;
    }
    
    for(int i = vitri  ; i < ds.n ; i++ ){
        ds.a[i] = ds.a[i+1];
    }
    
    ds.n--;
    return true;
}

int main(){
    DsDat ds;
    nhap(ds);
    xuat(ds);
    
    
    // int x ;
    // cout << "nhap gia tri x = ";
    // cin>> x;
    // int timkiemgiatri = timKiem(ds,x);
    
    // if(timkiemgiatri != -1){
    //     cout<<"Tim thay gia tri "<< timkiemgiatri << endl;
    // }else{
    //      cout<<"Khong Tim thay gia tri "<< timkiemgiatri << endl;
    // }
    
    // int vitri,giatri;
    
    // cout << "nhap gia tri vitri = ";
    // cin>> vitri;
    // cout << "nhap gia tri giatri = ";
    // cin>> giatri;
    // if(chen(ds,giatri,vitri)){
    //      cout << "Them thanh cong. Danh sach moi:" << endl;
    //      xuat(ds);
    // }else{
    //     cout << "Them that bai "<<endl;
    // }
    int vitri;
    
    cout << "nhap gia tri vitri = ";
    cin>> vitri;

    if(xoa(ds,vitri)){
         cout << "Xoa thanh cong. Danh sach moi:" << endl;
         xuat(ds);
    }else{
        cout << "Xoa that bai "<<endl;
    }
}