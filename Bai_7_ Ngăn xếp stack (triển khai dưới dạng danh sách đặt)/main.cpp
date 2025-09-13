/******************************************************************************

    - Định nghĩa : Ngăn xếp stack là cấu trúc dữ liệu hoạt động trên cơ chế LIFO
    (Last In First Out) , Có nghĩa là phần tử nào danh sách sau sẽ lấy ra trước
    (vào sau ra trước hay vào trước ra sau )
    - Ta có thể dùng danh sách đặt hoặc danh sách liên kết để đặt cấu trúc stack:
        + Push() : thêm phần tử vào đỉnh
        + Pop() : xóa phần tử ở đỉnh
        + peek()/top(): xem phẩn tử ở đỉnh ma khong xoa
        + isEmpty() : kểm tra rỗng
        + isFull():kiểm tra stack này đầy chưa 
        + peek()/get() : lấy phần tử stack , tương ứng lấy phần tử cuối danh sách
    - Ứng dụng :
        +Quay lui (back) trong trình duyệt
        +Duyệt đệ quy (đệ quy ngầm dùng stack)
        +Kiểm tra dấu dúng hoặc sai 
        +Chuyển đổi biểu thức trung tố sang hậu tố
        

*******************************************************************************/
#include <iostream>
using namespace std;
#define MAX 100
// khởi tạo danh sách
struct stack{
    int a[MAX];
    int top;
};
//Khởi tạo danh sách rỗng
void init(stack &st){
    st.top = -1;
}
//Kiem tra danh sách rong 
bool isEmpty(stack ls){
    return ls.top == -1;
}
//Kiem tra danh sách đầy
bool isFull(stack ls){
    return ls.top == MAX - 1;
}
//Them phan tu 
void push(stack &ls,int value){
    if(isFull(ls)){
        cout<<"Danh sach day khong them duoc nua "<<endl;
        return;
    }
    ls.top++;
    ls.a[ls.top] = value;
}
// Xoa phan tu
void pop(stack &ls){
    if(isEmpty(ls)){
        cout<<"Danh sach rong khong co gia tri de xoa"<<endl;
        return;
    }
    ls.top--;
}

//xem phan tu
int peek(stack ls){
    if(isEmpty(ls)){
        cout<<"Danh sach rong khong co gia tri de xem"<<endl;
        return -1;
    }
    return ls.a[ls.top];
}
//In ra
void display(stack ls){
    cout<<"stack :";
    for(int i = 0 ;i<=ls.top;i++){
        cout<<ls.a[i] <<" ";
    };
    cout<<endl;
}
int main()
{
   stack st;
   init(st);
   
   push(st,10);
   push(st,20);
   push(st,30);
   push(st,40);
   display(st);
   pop(st);
   pop(st);
   display(st);
   cout<<"Phan tu moi them vao "<< peek(st)<<" trong danh sach "<<endl;

    return 0;
}