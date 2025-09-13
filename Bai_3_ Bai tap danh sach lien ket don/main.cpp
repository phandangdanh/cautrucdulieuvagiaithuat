/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
/******************************************************************************

- Mot trung tam tin hoc co nhu cau xay dung he thong quan ly hoc vien , trong do hoc vien co the them vao khong
han che va co the them bat ky thoi diem nao trong nam.
- Biet moi hv co ma hoc vien , ten va nam sinh
- Hay to chuc dua tren yeu cau
*******************************************************************************/
#include <stdio.h>
#include <string>
#include <iostream>
using namespace std;

struct hocSinh{
    int maSoSinhVien;
    string hoVaTen;
    int namSinh;
};

struct NodeHs{
    hocSinh data;
    NodeHs* next;
};

void init(NodeHs* &head){
    head = NULL;
}

NodeHs* creadNode(hocSinh hs){
    NodeHs* newNode = new NodeHs();
    newNode->data = hs;
    newNode->next = NULL;
    return newNode;
}

void addFirst(NodeHs* &head,hocSinh hs){
    NodeHs* newNode = creadNode(hs);
    newNode->next = head;
    head = newNode;
}

void outPutHs(hocSinh hs){
    cout<<"Ma hoc sinh : "<<hs.maSoSinhVien<<endl;
    cout<<"Ho va ten : "<< hs.hoVaTen<<endl;
    cout<<"Nam sinh :"<<hs.namSinh<<endl;
}

void outPut(NodeHs* &head ){
    NodeHs* hs = head;
    while(hs!=NULL){
        outPutHs(hs->data);
        hs=hs->next;
    }
}

int main()
{
    printf("Danh sach sinh vien");
    
    NodeHs* head;
    init(head);
    
    hocSinh h1;
    h1.maSoSinhVien =1;
    h1.hoVaTen ="Phan Dang Danh";
    h1.namSinh=2002;
    
    hocSinh h2;
    h2.maSoSinhVien = 2;
    h2.hoVaTen = "Nguyen Tan Phat";
    h2.namSinh = 2003;
    
    addFirst(head,h1);
    addFirst(head,h2);
    
    outPut(head);

    return 0;
}