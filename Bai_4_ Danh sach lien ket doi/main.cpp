/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
/****************************************************************************
- Danh sách liên kết đôi: danh sách liên kết đôi trong đó mỗi phần tử có 3 trường
    + Trường liên kết đến phần tử trước nó
    + Trường liên kết đến phần tử sau nó
    + Trường chứa giá trị của phần tử
    + Trong đó có : head luôn trỏ đến phần tử đầu của nút , tail luôn trỏ đến cuối phần tử
- Bài tâp:
    +Tạo danh sách 
    +Tạo một phần tử cho danh sách
    +Thêm phần tử vào đầu và cuối , và sau một phần tử chỉ định
    +Duyệt danh sách theo 2 hướng
    +Xoá phần tử đầu và cuối , và sau một phần tử chỉ định
    +Xoá tất cả phần tử
 

 * ***********************************************************************/
#include <stdio.h>
#include <iostream>
using namespace std;

//Tạo danh sách 
struct Node{
    int data;
    Node *previous;
    Node *next;
};
//Cấu trúc của danh sách liên kết
struct doubleLinkedList{
    Node *head;
    Node *tail;
};
// Tạo danh sách rỗng
void init(doubleLinkedList *&ls){
    ls = new doubleLinkedList();
    ls->head = NULL;
    ls->tail = NULL;
}
//Tạo một phần tử cho danh sách
Node* createNode(int value){
    Node *newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;
    newNode->previous = NULL;
    return newNode;
}
//Thêm phần tử vào đầu
void addFirst(doubleLinkedList *&ls , int value){
    Node* newNode = createNode(value);
    if(ls->head == NULL ){
        ls->head = newNode;
        ls->tail = newNode;
    }else{
        newNode->next = ls->head;
        ls->head->previous = newNode;
        ls->head = newNode;
    }
}
//thêm phần tử vào cuối
void addLast(doubleLinkedList *&ls , int value){
    Node* newNode = createNode(value);
    if(ls->tail == NULL){
        ls->tail = newNode;
        ls->head = newNode;
    }else{
        ls->tail->next = newNode;
        newNode->previous = ls->tail;
        ls->tail = newNode;
    }
}
//Them sau một phần tử chỉ định
void addAfter(doubleLinkedList *&ls , int value , int afterValue){
    Node *newNode = createNode(value);
    Node *current = ls->head;
    
    while(current!= NULL && current->data != afterValue){
        current = current->next;
    }
    
    if(current == NULL){
        cout<<"Khong tim thay gia tri trong danh sach"<<afterValue<<endl;
        return;
    }else{
        if(current == ls->tail){
            current->next = newNode;
            newNode->previous = current;
            ls->tail = newNode;
        }else{
            newNode->next = current->next;
            newNode->previous = current;
            current->next->previous = newNode;
            current->next = newNode;
        }
    }
}
//Duyệt danh sách theo 2 hướng
void outPut1(doubleLinkedList *&ls){
    Node* current = ls->head;
    cout<<"Danh sach lien ket doi "<<endl;
    while(current!=NULL){
        cout<<current->data<<" ";
        current = current->next;
    }
    cout<<endl;
}
void outPut2(doubleLinkedList *&ls){
    Node *current = ls->tail;
    cout<<"Danh sach lien ket doi "<<endl;
    while(current!= NULL){
        cout<<current->data<<" ";
        current = current->previous;
    }
    cout<<endl;
}
//Xoa dau danh sach
void deleteFirst(doubleLinkedList *&ls){
    if(ls->head == NULL){
        cout <<"Danh sach rong khong co gia tri xoa"<<endl;
        return;
    }
    
    if(ls->head == ls->tail ){
        delete(ls->head);
        ls->head = ls->tail = NULL;
        cout<<"Xoa thanh cong 1 phan tu duy nhat"<<endl;
    }else{
        Node *current = ls->head;
        ls->head = ls->head->next;
        ls->head->previous = NULL;
        delete(current);
        cout<<"Xoa thanh cong dau phan tu dau trong danh sach" <<endl;
    }
}
// Xoa cuoi danh sach
void deleteLast(doubleLinkedList *&ls){
    if(ls->tail==NULL){
        cout<<"Danh sach rong khong co gia tri de xoa"<<endl;
        return;
    }
    
    if(ls->head == ls->tail){
        delete(ls->head);
        ls->head = ls->tail = NULL;
        cout<<"Xoa thanh cong mot phan tu cuoi cùng"<<endl;
    }else{
        Node *temp = ls->tail;
        ls->tail = ls->tail->previous;
        ls->tail->next = NULL;
        delete(temp);
        cout<<"Xoa thanh cong phan tu cuoi cung trong danh sách"<<endl;
    }
}
// Xoa Sau một phần tử chỉ dịnh
void deleteAfter(doubleLinkedList *&ls,int afterValue){
    
    if(ls->head == NULL){
        cout<<"danh sách rong"<<endl;
        return;
    }
    
    Node *current = ls->head;
    while(current != NULL && current->data != afterValue){
        current= current->next;
    }
    
    if(current == NULL || current->next == NULL){
        cout<<"Khong co phan tu phia sau de xoa"<<endl;
        return;
    }
    
    Node *temp = current->next;
    current->next = temp->next;
    if(temp->next !=NULL ){
        temp->next->previous = current;
    }else{
        ls->tail = current;
    }
    
    cout<<"Xoa thanh cong phu tu" <<afterValue<<"sau danh sach"<<endl;
    delete(temp);
}
// xoa tat ca
void deleteAll(doubleLinkedList *&ls){
    if(ls->head == NULL){
        cout<<"Khong co gia tri de xoa"<<endl;
        return;
    }
    
    Node *current = ls->head;
    while(current != NULL){
        Node *temp = current;
        current = current->next;
        delete(temp);
    }
    
    cout<<"Xoa thanh cong tat ca du lieu"<<endl;
    ls->head = ls->tail = NULL;
}
int main()
{
    cout <<"Them dau danh sach : "<<endl;
    doubleLinkedList *ls;
    init(ls);
    addFirst(ls,10);
    addFirst(ls,20);
    addFirst(ls,30);
    addFirst(ls,40);
    outPut1(ls);
    
    cout <<"Them cuoi danh sach : "<<endl;
    addLast(ls,60);
    addLast(ls,70);
    addLast(ls,80);
    addLast(ls,90);
    outPut1(ls);
    
    cout <<"Them sau mot phan tu danh sach : "<<endl;
    addAfter(ls,50,10);
    outPut1(ls);
    
    cout <<"Xoa dau phan tu danh sach : "<<endl;
    deleteFirst(ls);
    outPut1(ls);
    
    cout <<"Xoa cuoi phan tu danh sach : "<<endl;
    deleteLast(ls);
    outPut1(ls);
    
    cout <<"Xoa sau phan tu chi dinh trong danh sach : "<<endl;
    deleteAfter(ls,70);
    outPut1(ls);
    
     cout <<"Xoa tat ca phan tu "<<endl;
    deleteAll(ls);
    outPut1(ls);
    
    return 0;
}