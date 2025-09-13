/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;

//Danh sách liên kết
struct Node{
    int data;
    Node *next;
};
//Danh sách hàng đợi
struct Queue{
    Node *front;
    Node *rear;
};
//Danh sách rỗng
void init(Queue *q){
    q->front = nullptr;
    q->rear = nullptr;
}
//Tạo Node trong liên kết
Node *createNode(int value){
    Node *newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;
    return newNode;
}
//Kiểm tra rỗng
bool isEmpty(Queue *q){
    return q->front == nullptr ;
}
//Thêm 
void EnQueue(Queue *q, int value){
    Node *newNode = createNode(value);
    if(isEmpty(q)){
        q->front = q->rear = newNode;
    }else{
         q->rear->next = newNode;
         q->rear = newNode;
    }
}
//Xóa
int DeQueue(Queue *q){
    if(isEmpty(q)){
        cout<<"Danh sach rong khong xoa duoc "<<endl;
        return -1;
    };
    
    Node* temp = q->front;
    int value = temp->data;
    
    q->front = q->front->next;
    if(q->front == nullptr){
        q->rear = nullptr;
    }
    free(temp);
    return value;
}
// Xem đầu
int Peek(Queue *q){
    if(isEmpty(q)){
        cout<<"Danh sach rong"<<endl;
        return -1;
    }else{
        return q->front->data;
    }
}
//Xem tat cả
void display(Queue *q){
    if(isEmpty(q)){
        cout<<"Danh sach rong"<<endl;
        return ;
    }else{
        Node *temp = q->front;
        while(temp!=nullptr){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
    
}
int main()
{
    Queue q;
    init(&q);
    
    cout<<"Danh sach lien ket hang doi"<<endl;
    EnQueue(&q,1);
    EnQueue(&q,2);
    EnQueue(&q,3);
    EnQueue(&q,4);
    display(&q);
    
    cout<<"Danh sach lien ket hang doi Xoa dau :"<<endl;
    DeQueue(&q);
    display(&q);

    cout<<"Danh sach lien ket hang doi Xem dau :"<<Peek(&q)<<endl;

    cout<<"Danh sach lien ket hang doi Tat ca :"<<endl;
    display(&q);
    return 0;
}