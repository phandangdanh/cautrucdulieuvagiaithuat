/******************************************************************************
- Danh sách liên kết vòng đôi (vòng kép):
    Là một dạng đặc biệt của danh sách liên kết đôi, trong đó:
    + Mỗi nút có 3 trường:
        . Trường chứa dữ liệu.
        . Trường liên kết đến nút trước (prev).
        . Trường liên kết đến nút sau (next).
    + Nút cuối liên kết trở về nút đầu, và nút đầu liên kết ngược về nút cuối.
      => Tạo thành một vòng lặp kép kín.

- Bài tập:
    + Tạo danh sách liên kết vòng đôi.
    + Tạo một phần tử cho danh sách.
    + Thêm phần tử vào:
        . Đầu danh sách.
        . Cuối danh sách.
        . Sau một phần tử được chỉ định.
    + Duyệt danh sách theo 2 hướng:
        . Từ đầu đến cuối.
        . Từ cuối đến đầu.
    + Xóa phần tử ở:
        . Đầu danh sách.
        . Cuối danh sách.
        . Sau một phần tử được chỉ định.
    + Xóa tất cả các phần tử trong danh sách.

*******************************************************************************/

#include <stdio.h>
#include <iostream>
using namespace std;
//Tạo danh sách liên kết vòng đôi
struct Node{
    int data;
    Node *next;
    Node *previous;
};
//Tao cau truc danh sach lien ket vong doi
struct doubleLinkListLoop{
    Node *head;
    Node *tail;
};
//Tao danh sach rong 
void init(doubleLinkListLoop &ls){
    ls.head = NULL;
    ls.tail = NULL;
}
//Tao danh sach
Node *createNode(int value){
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;
    newNode->previous = NULL;
    return newNode;
}
//Them dau danh sach
void addFirst(doubleLinkListLoop &ls , int value){
    Node *newNode = createNode(value);
    
    if(ls.head == NULL){
        ls.head = newNode;
        ls.tail = newNode;
        newNode->next = ls.head;
        newNode->previous = ls.tail;
    }else{
        newNode->next = ls.head;
        newNode->previous = ls.tail;
        ls.tail->next = newNode;
        ls.head->previous = newNode;
        ls.head = newNode;
    }
}
// Them vao cuoi danh sach
void addLast(doubleLinkListLoop &ls , int value){
    Node* newNode = createNode(value);
    
    if(ls.head == NULL){
        ls.head = newNode;
        ls.tail = newNode;
        newNode->next = newNode;
        newNode->previous = newNode;
    }else{
        ls.tail->next = newNode;
        newNode->previous = ls.tail;
        newNode->next = ls.head;
        ls.head->previous = newNode;
        
        ls.tail = newNode;
    }
}
//Them vao sau mot vi tri chi dinh
void addAfterValue(doubleLinkListLoop &ls , int afterValue ,int value){
    Node *newNode = createNode(value);
    
    if(ls.head == NULL){
        cout<<"Danh sach lien ket rong "<<endl;
        return;
    }else{
         Node *current = ls.head;
        do{
           
            if(afterValue == current->data){
                Node *nextNode = current->next;
                
                current->next = newNode;
                newNode->previous = current;
                
                newNode->next = nextNode;
                nextNode->previous = newNode;
                
                if(ls.tail == current){
                    ls.tail = newNode;
                    
                }
                
                return;
            }
            current = current->next;
        }while(current!=ls.head);
    }
    cout << "Khong tim thay gia tri " << afterValue << " trong danh sach!" << endl;
}
// duyet từ đầu đến cuối.
void outPut1(doubleLinkListLoop &ls ){
    cout<<"In ra danh sach lien ket  tu dau den cuoi : " <<endl;
    if(ls.head == NULL){
        cout<<"Danh sach rong"<<endl;
        return;
    }
    Node *current = ls.head;
    do{
        cout<<current->data<<endl;
        current = current->next;
    }while(current!=ls.head);
}
// duyet từ cuối  đến đầu.
void outPut2(doubleLinkListLoop &ls){
    cout<<"In ra danh sach tu cuoi den dau :"<< endl;
    if(ls.head == NULL){
        cout<<"Danh sach rong"<<endl;
        return;
    }
    Node *current = ls.head;
    do{
        cout<<current->data<<endl;
        current = current->previous;
    }while(current!=ls.tail);
}
// Xoa phan tu dầu danh sách.
void deleteFirst(doubleLinkListLoop &ls ){
    if(ls.head == NULL){
        cout<<"Danh sach rong "<<endl;
        return;
    };
    
    if(ls.head == ls.tail ){
        delete(ls.head);
        ls.head = ls.tail = NULL;
        cout<<"Xoa thanh cong 1 phan tu va tro thanh danh sach rong "<<endl;
        return;
    }
  
    if(ls.head != NULL){
        Node *current = ls.head;
        ls.head = current->next;
        ls.tail->next = ls.head;
        ls.head->previous = ls.tail;
        delete(current);
        cout<<"Xoa thanh cong phan tu dau tien"<<endl;
    }
  
}
// Xoa phan tu cuoi danh sách.
void deleteLast(doubleLinkListLoop &ls){
    if(ls.head == NULL){
        cout<<"Danh sach rong "<<endl;
        return;
    }
    
    if(ls.head == ls.tail){
        delete(ls.head);
        ls.head = ls.tail = NULL;
        cout<<"Xoa thanh cong phan tu cuoi cung va tro thanh danh sach rong"<<endl;
        return;
    }
    
    if(ls.head != NULL){
        Node *current = ls.tail;
        ls.tail = current->previous;
        ls.tail->next = ls.head;
        ls.head->previous = ls.tail;
        delete(current);
        cout<<"Xoa thanh cong phan tu cuoi cung"<<endl;
        return;
    }
}
// Xoa phan tu chi dinh trong danh sách.
void deleteAfterValue(doubleLinkListLoop &ls, int afterValue){
    if(ls.head == NULL){
        cout<<"Danh sach rong"<<endl;
        return;
    }
    
    if(ls.head == ls.tail){
        cout<<"Khong co phan tu phia sau de xoa"<<endl;
        return;
    }
    
    Node* current = ls.head;
    do{
        if(current->data == afterValue){
            Node *nodeDelete = current->next;
           
            if(nodeDelete == current){
                cout << "Khong co phan tu nao phia sau de xoa" << endl;
                return;
            }
            
            Node *nextNode = nodeDelete->next;
             
             
            current->next = nextNode;
            nextNode->previous = current;
            
           
            
            if(ls.head == nodeDelete){
                ls.head = nextNode;
            }
            
            if(ls.tail == nodeDelete){
                ls.tail = current;
            }
            
            ls.head->previous = ls.tail;
            ls.tail->next = ls.head;
            
            delete(nodeDelete);
            cout<<"Xoa thanh cong phan tu sau "<<afterValue<<endl;
            
            current = current->next;
            
            return;
        }
    }while(current!=ls.head);
}

// Xoa tat ca
void deleteAll(doubleLinkListLoop &ls){
   if(ls.head == NULL ){
       cout<<"Danh sach rong"<<endl;
       return;
   }
   
   Node *current = ls.head;
   Node *temp ;
   Node *start = ls.head;
   do{
       temp = current;
       current = current->next;
       delete(temp);
   }while(current!= start);
   
   ls.head = ls.tail = NULL;
   
   cout<<"Xoa tat ca thanh cong"<<endl;
}

int main()
{
   doubleLinkListLoop ls;
   init(ls);
   
   addFirst(ls,40);
   addFirst(ls,30);
   addFirst(ls,20);
   addFirst(ls,10);
        addLast(ls,60);
        addLast(ls,70);
        addLast(ls,80);
        addLast(ls,90);
            addAfterValue(ls,40,50);
                outPut1(ls);        
    deleteFirst(ls);
    outPut1(ls);
        deleteLast(ls);
        outPut1(ls);
            deleteAfterValue(ls,40);
            outPut1(ls);
                deleteAll(ls);
                outPut1(ls);
  

    return 0;
}