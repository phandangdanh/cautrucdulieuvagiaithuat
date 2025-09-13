/******************************************************************************

- Danh sach liên kết vòng : là danh sách liên kết tương tự như danh sach liên kết đơn
trong đó phần liên kết của danh sách cuối trở về phần tử đầu tiên trong danh sách
    + Danh sách liên kết vòng đơn: co 2 trường
        . Trường trở đến nút tiếp theo 
        . Trường chứa dữ liệu 
        . => Phần tử cuối trơ đến nút đầu tiên thay vì trỏ đến NULL
    + Danh sách liên kết vòng kép : có 3 trường
        . Trường chứa dữ liệu 
        . Trường chứa liên kết trước nó
        . Trường chứa liên kết sau nó
        . => Phần tử đầu và cuối đều trỏ về nhau thành vòng lặp kép kín
- Bài tâp:
    +Tạo danh sách 
    +Tạo một phần tử cho danh sách
    +Thêm phần tử vào đầu và cuối , và sau một phần tử chỉ định
    +Duyệt danh sách theo 2 hướng
    +Xoá phần tử đầu và cuối , và sau một phần tử chỉ định
    +Xoá tất cả phần tử

*******************************************************************************/
#include <stdio.h>
#include <iostream>
using namespace std;

//Tạo danh sách lien ket vong don
struct Node{
    int data;
    Node *next;
};
// Tao danh sach lien ket vong don rong 
void init(Node *&head){
    head = NULL;
}
//Tạo một phần tử cho danh sách
Node *createNode(int value){
    Node *newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}
//Thêm phần tử vào đầu
void addFirst(Node *&head , int value){
    Node *newNode = createNode(value);
    if(head == NULL){
        head = newNode;
        newNode->next = head;
    }else{
        Node *temp = head;
        while(temp->next != head){
            temp=temp->next;
        }
        temp->next = newNode;
        newNode->next = head;
        head = newNode;
    }
    
}
//Them cuoi phan tu
void addLast(Node *&head , int value){
    Node *newNode = createNode(value);
    if(head == NULL){
        head = newNode;
        newNode->next = head;
    }else{
        Node *temp = head;
        while(temp->next != head){
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->next = head;
    }
}

// Them sau mot phan tu chi dinh
void addAfter(Node *&head , int afterValue , int value){
    Node *newNode = createNode(value);
    
    if(head == NULL){
        cout<<"Danh sach rong "<<endl;
        return;
    }
    
    Node *temp = head;
    do{
       
        if(temp->data == afterValue){
            newNode->next = temp->next;
            temp->next = newNode;
            return;
        }
        temp = temp->next;
    }while(temp != head);
    
    cout<<"Khong tim thay gia tri "<< afterValue <<"trong danh sach"<<endl;
}
//Duyệt danh sách
void outPut(Node *&head){
    if(head == NULL){
        cout<<"Danh sach rong "<<endl;
        return;
    }
    
    cout<<"In ra danh sach lien ket vong : "<<endl;
    
    Node *temp = head;
    do{
        cout<<temp->data <<" ";
        temp = temp->next;
    }while(temp != head);
    cout<<" "<<endl;
}
// Xoa phan tu dau tien
void deleteFirst(Node *&head){
    if(head == NULL){
        cout<<"Danh sach rong"<<endl;
        return;
    }
    
    if(head->next == head){
        delete(head);
        head = NULL;
        cout<<"Xoa thanh cong va tro thanh danh sach rong "<<endl;
        return;
    }else{
        Node* temp = head;
        while(temp->next != head){
            temp = temp->next;
        }
        
        Node *toDelete = head;
        head = head->next;
        temp->next = head;
    }
     cout << "Xoa thanh cong phan tu dau tien" << endl;
}
// Xoa phan tu cuoi cung
void deleteLast(Node *&head){
    if(head == NULL){
        cout<<"Danh sach rong"<<endl;
        return;
    }
    
    if(head->next == head){
        delete(head);
        head = NULL;
        cout<<"Xoa thanh cong va tro thanh danh sach rong "<<endl;
        return;
    }
    
    Node *current = head;
    Node *previous = NULL;
    do{
        previous = current;
        current = current->next;
    }while(current->next != head);
    previous->next = head;
    delete(current);
     cout << "Xoa thanh cong phan tu cuoi cung" << endl;
}
//Xoa phan tu sau gia tri chi dinh
void deleteAfter(Node *&head , int afterValue){
    if(head == NULL){
        cout<<"Danh sach rong loi xoa "<<endl;
        return;
    }
    if(head->next == head){
        cout<<"Loi khong co phan tu phia sau de xoa" <<endl;
        return;
    }
    
    Node *temp = head;
    do{
        if(temp->data == afterValue){
            Node *toDelete = temp->next;
            if(toDelete == head){
                head = head->next;
                delete(toDelete);
                cout<<"Xoa thanh cong phan tu"<<endl;
                return;
            }else{
                temp->next = toDelete->next;
                delete(toDelete);
                cout<<"Xoa thanh cong ";
                return;
            }
        }
        temp = temp->next;
    }
    while(temp != head);
    cout<<"Khong tim thay gia tri "<<afterValue<<"trong danh sach de xoa"<<endl;
}
// Xoa tat ca
void deleteAll(Node *&head){
   if(head == NULL ){
       cout<<"Danh sach rong"<<endl;
       return;
   }
   
   if(head->next == head){
       delete(head);
       head = NULL;
       cout<<"Xoa danh sach thanh cong va tro thanh rong"<<endl;
       return;
   }
   Node * temp ;
   Node *current = head;
   do{
       temp = current->next;
       delete(current);
       current = temp;
   }while(current != head);
   
   head = NULL;
   cout<<"Xoa tat ca thanh cong"<<endl;
}
int main()
{
    Node *head;
    init(head);
    cout<<"Them dau danh sach"<<endl;
    addFirst(head,40);
    addFirst(head,30);
    addFirst(head,20);
    addFirst(head,10);
    outPut(head);
    
    cout<<"Them dau danh sach"<<endl;
    addLast(head,60);
    addLast(head,70);
    outPut(head);
    
    cout<<"Them sau mot phan tu chi dinh danh sach"<<endl;
    addAfter(head,40,50);
    outPut(head);
    
    cout<<"Xoa dau danh sach"<<endl;
    deleteFirst(head);
    outPut(head);
    
    cout<<"Xoa cuoi danh sach"<<endl;
    deleteLast(head);
    outPut(head);
    
    cout<<"Xoa sau gia tri 30"<<endl;
    deleteAfter(head,30);
    outPut(head);
    
    cout<<"Xoa Tat ca"<<endl;
    deleteAll(head);
    outPut(head);
    return 0;
}