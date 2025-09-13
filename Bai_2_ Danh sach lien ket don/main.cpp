/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
// Một số thao tác của danh sách liên kết :
//     - Khởi danh danh sách 
//     - Tạo một  node của danh sách
//     - Thêm một phần tử đầu , cuối và sau một phần tử chỉ định cho danh sách
//     - Duyệt danh sách
//     - Tìm kiếm phần tử trong danh sách
//     - Xóa một phần tử đầu , cuối và sau một phần tử chỉ định cho danh sách
//     - Xóa tất cả các phần tử trong danh sách



#include <stdio.h>
#include<iostream>
using namespace std;

// Khởi danh danh sách
struct Node{
    int data;
    Node* next;
};
// Khởi danh danh sách don rong
void init(Node* &head){
    head = NULL;
}

//Tạo một  node của danh sách
Node* createNode (int value){
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}
// Thêm một phần tử đầu , cuối và sau một phần tử chỉ định cho danh sách
void addFirst(Node* &head, int value){
    Node* newNode = createNode(value);
    newNode->next = head;
    head = newNode;
}

void addLast(Node* &head ,int value){
    Node* newNode = createNode(value);
    Node* p = head;
    
    if(head == NULL){
        head = newNode;
        return;
    }
    
    while(p->next != NULL){
        p= p->next;
    }
    p->next = newNode;
}

void addAfter(Node* &head , int value , int afterValue){
    Node* newNode = createNode(value);
    Node* p = head;
    
    if(head == NULL){
        head = newNode;
        return;
    }
    
    while(p != NULL && p->data != afterValue){
        p=p->next;
    }
    
    if(p == NULL){
        cout<<"Khong tim thay gia tri "<<afterValue<<"trong danh sach "<< endl;
    }else{
        newNode->next = p->next;
        p->next = newNode;
    }
    
}
// Duyệt danh sách
void output(Node* head){
    Node* p = head;
    cout<<"Danh sach lien ket"<<endl;
    while(p != NULL){
        cout<<p->data<<endl;
        p=p->next;
    }
}

// Tìm kiếm phần tử trong danh sách

Node* search(Node* head,int value){
    Node* p = head;
    
    while(p  != NULL){
        if(p->data == value){
            return p;
        }
        
        p = p->next;
    }
    return NULL;
}

//// Xóa một phần tử đầu , cuối và sau một phần tử chỉ định cho danh sách
void deleteFirst(Node* &head){
    
    if(head != NULL){
        Node* p = head;
        head = p->next;
        p->next = NULL;
        delete(p);
    }
}

void deleteLast(Node* &head ){
    if(head == NULL){
        cout<<"Danh sach rong"<< endl;
        return;
    }
    
    if(head->next == NULL){
        delete(head);
        head = NULL;
        cout<<"Danh sach xoa thanh cong va tro thanh danh sach rong" << endl;
        return;
    }
    
    Node* current = head;
    Node* previous = NULL;
    
    while(current->next != NULL){
        previous = current;
        current=current->next;
    }
    previous->next = NULL;
    delete(current);
    
}

void deleteNode(Node* &head , int value){
    if(head == NULL){
        cout<<"Danh sach rong "<< endl;
        return;
    }else{
        Node* current = head;
        Node* previous = NULL;
        
        while(current != NULL && current->data != value){
            previous = current;
            current= current->next;
        }
        
        if(current == NULL){
            cout<<"Khong tim thay phan tu co gia tri"<< endl;
            return;
        }else{
            if(current == head){
                head = current->next;
                delete(current);
               cout << "Xoa thanh cong va tro thanh danh sach rong " << value << " de xoa" << endl;
             return;
            }else{
                previous->next = current->next;
                delete(current);
            }
        }
    }
    
}

// xoa tat ca
void deleteAll(Node* &head){
    Node* p = head;
    while(p!=NULL){
        head = p->next;
        delete(p);
        p = head;
    }
}



int main()
{
    Node* head;
    init(head);
    
    addFirst(head,20);
    addFirst(head,10);
    
    addLast(head,40);
    addLast(head,50);
    
    addAfter(head,30,20);
    
    output(head);
     
    int searchValue = 60;
    Node* result = search(head,searchValue);
    if(result){
        cout<<"tim thay phan phan tu " << result->data << endl;
    }else{
        cout<<"khong tim thay phan tu " << searchValue<< endl;
    }
    
    
    cout<<"Danh sach da xoa phan tu dau tien"<<endl;
    deleteFirst(head);
    output(head);
     
    cout<<"Danh sach da xoa phan tu cuoi cung"<<endl;
    deleteLast(head);
    output(head);
     
    cout<<"Danh sach da xoa phan tu gia tri"<<endl;
    deleteNode(head,40);
    output(head);
     
      cout<<"Danh sach tat ca"<<endl;
    deleteAll(head);
    output(head);
     
    return 0;
}
