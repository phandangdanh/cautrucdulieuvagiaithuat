/******************************************************************************

- Hang doi queue :
    + Hàng đợi là cấu trúc dữ liệu dựa theo cơ chế hoạt động FIFO (First In First Out) ,
nghĩa là phần tử cho vào danh sách trước sẽ được lấy trước (Vào trước ra trước );
    + Ta có thể sử dụng danh sách đặt hoặc danh sách liên kết cho hành đợi
    + Các phương thức đặc  trưng của hàng đợi :    
        .isEmpty : Kiểm tra danh sách rỗng
        .isFull : Kiểm tra danh sách đầy
        .Enqueue : Thêm phần tử vào hàng đợi (thêm ở phía sau rear)
        .Dequeue : Lấy phần tử ra khởi hàng đợi (Lấy phàn tử đầu tiên ở front)


*******************************************************************************/
#include <stdio.h>
#include <iostream>
using namespace std;
#define MAX 100

//Cấu trúc hàng đợi queue
struct queue{
    int a[MAX];
    int front ;
    int rear;
};

//Khởi tạo hàng đợi rỗng
void init(queue *q){
    q->front = 0;
    q->rear = -1;
}

//Kiểm tra rỗng
bool isEmpty(queue *q){
    return q->front > q->rear;
}
//Kiểm tra đầy
bool isFull(queue *q){
    return q->rear == MAX - 1;
}
// Thêm phần tử
int enQueue(queue *q ,int value){
    if(isFull(q)){
        cout<<"Danh sach day khong the them"<<endl;
        return -1;
    }
    q->rear++;
    return q->a[q->rear] = value;
}
// Xóa phần tử
int deQueue(queue *q){
    if(isEmpty(q)){
        cout<<"Danh sach rong khong the xoa"<<endl;
        return -1 ;
    }
    return q->a[q->front++];
}
//Xem phần đầu tiên
int peekFront(queue *q){
     if(isEmpty(q)){
        cout<<"Danh sach rong khong the xem"<<endl;
        return -1;
    }
    return q->a[q->front];
}
//Xem tat cả phân tử
void disPlay(queue *q){
     if(isEmpty(q)){
        cout<<"Danh sach rong khong the xem"<<endl;
        return ;
    }
    cout<<"Gia tri cua hang doi la : ";
    for(int i = q->front ;i<=q->rear; i++){
        cout << q->a[i] <<" ";
    }
}

int main()
{
    queue q;
    init(&q);
    
    cout<<"them phan tu cuoi : "<<endl;
    enQueue(&q,1);
    enQueue(&q,2);
    enQueue(&q,3);
    enQueue(&q,4);
    disPlay(&q);
    cout<<" "<<endl;
    
    cout<<" "<<endl;
    
    cout<<"Xoa phan tu dau : "<<endl;
    deQueue(&q);
    disPlay(&q);
    cout<<" "<<endl;
      
    cout<<" "<<endl;
    
    cout << "Xem phan tu dau : " << peekFront(&q) << endl;

     
    cout<<" "<<endl;
    
    cout<<"Xem tat ca phan tu  : "<<endl;
    disPlay(&q);
    
    return 0;
}