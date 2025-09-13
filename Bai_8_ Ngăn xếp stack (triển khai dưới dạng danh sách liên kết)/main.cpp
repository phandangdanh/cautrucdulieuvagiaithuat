/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;

//khỏi tao danh sách liên kết đơn;
struct Node{
    int data;
    Node *next;
};
// khởi tạo ngăn xếp
struct stack{
    Node *top;
};
//Khoi tao danh sach rong
void init(stack &st){
    st.top = nullptr;
}
//Ham tao du lieu 
Node *createNode(int value){
    Node* newNode = new Node();
    newNode->next = NULL;
    newNode->data = value;
    return newNode;
}
//Kiem tra danh sach rong
bool isEmpty(stack st){
    return st.top == nullptr;
}
//Kiem tra danh sach day khong co 

//Them phan tu
void push(stack &st , int value){
    Node *newNode = createNode(value);
    newNode->next = st.top;
    st.top = newNode;
}
//Xoa phan tu 
void pop(stack &st ){
    if(isEmpty(st)){
        cout<<"Danh sach rong khong co phan tu de xoa"<<endl;
        return;
    }
    
    Node *temp = st.top;
    st.top = st.top->next;
    delete(temp);
}
//xem dau phan tu
int peek(stack ts){
    if(isEmpty(ts)) {
        cout<<"Danh sach rong "<<endl;
        return -1;
    }
    return ts.top->data;
}
//duyet
void display(stack st){
    cout<<"stack : ";
    Node *temp = st.top;
    while(temp != nullptr){
        cout<<temp->data<< " ";
        temp= temp->next;
    }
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
    display(st);
    
    cout<<"xem phan tu dau tien "<< peek(st)<<" trong danh sach ";
    return 0;
}