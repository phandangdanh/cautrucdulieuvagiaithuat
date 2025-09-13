/******************************************************************************

- Đề bài : Sử dụng cấu trúc stack viết chương trình  chuyển số nguyên dương trong hệ thập phân
sang hệ nhị phân

*******************************************************************************/
#include <stdio.h>
#include <iostream>
using namespace std;
#define MAX 100

//Cấu trúc stack;
struct stack{
    int a[MAX];
    int top;
};
//Danh sách rỗng
void init(stack &st){
    st.top = -1;
}

//Kiểm tra danh sách rỗng
bool isEmpty(stack st){
    return st.top == -1;
}

//Kiểm tra danh sách đầy
bool isFull(stack st){
    return st.top == MAX-1;
}

//Them vao stack
void push(stack &st , int value){
    if(isFull(st)){
        cout<<"Danh sach day khong the them "<<endl;
        return;
    }
    st.top++;
    st.a[st.top] = value;
}

//Xoa vao stack
void pop(stack &st){
    if(isEmpty(st)){
        cout<<"Khong co phan tu de xoa"<<endl;
        return;
    }
    st.top--;
}

//Xem trong stack
int peek(stack st){
    return st.a[st.top];
}

// Chuyuen doi
void decimalToBinary(int number , int value){
    stack st;
    init(st);
    while(number > 0){
        int remainders = number%2;
        push(st,remainders);
        number = number/value;
    };
    
    if(isFull(st)){
        cout<<"Danh sach day "<<endl;
        return;
    }
    cout<<"Ket qua là : ";
    while(!isEmpty(st)){
        cout<<peek(st)<< " ";
        pop(st);
    }
}

int main()
{
    int number ;
    cout<<"Nhap so nguyen duong thap phan co so (10) : ";
    cin>>number;
    
    int value ;
    cout<<"Nhap so nguyen duong nhi phan can chuyen (2) :";
    cin>>value;
    
    if(number < 0 || value < 0 ){
        cout<<"Vui long nhap lai so duong ca 2 "<<endl;
        return -1;
    }else{
        decimalToBinary(number,value);
    }

    return 0;
}