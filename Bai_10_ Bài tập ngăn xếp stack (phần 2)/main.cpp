/******************************************************************************

- Đề bài : Sử dụng cấu trúc stack , viết chương trình tính giá trị biểu thức dưới dạng
hậu tố , chẳng hạn biểu thức "10  5 + 2 * 3 / "tương dương với biểu thức
((10+5) * 2 )/3 = 10 , kết quả mong muốn xuất ra là 10 .

*******************************************************************************/
#include <iostream>
#include <cstring> 
using namespace std;
#define MAX 100
// khoi tạo cấu trúc ngăn xếp stack
struct stack{
    char a[MAX][MAX];
    int top;
};

// khai báo cáu trúc rỗng
void init(stack &st){
    st.top = -1;
}

//Kiểm tra rỗng
bool isEmpty(stack st){
    return st.top < 0;
}

//Kiểm tra dầy
bool isFull(stack st){
    return st.top == MAX;
}

//Thêm vào ngăn xếp
char* push(stack &st , char x[]){
    if(isFull(st)){
        cout<<"Danh sach day khong the them duoc "<<endl;
        return nullptr;
    }
    st.top++;
    return strcpy(st.a[st.top],x);
    
}

//Xóa phần tử ngăn xếp
char* pop(stack &st){
    if(isEmpty(st)){
        cout<<"Danh sach rong khong the xoa"<<endl;
        return nullptr;
    }
    return st.a[st.top--];
}

//Xem phan tử đầu tiến ngăn xếp
char* peek(stack &st){
    if(isEmpty(st)){
        cout<<"Danh sach rong khong them xem"<<endl;
    }
    return st.a[st.top];
}

//check toan tu 
bool checkP(char x[]){
    return (strcmp(x,"+") ==0 || strcmp(x,"-") ==0 || strcmp(x,"*") ==0 | strcmp(x,"/") ==0);
}

// giải quyết 
void suffix( char x[]){
   
    stack st;
    init(st);
    
    char *p = strtok(x," ");
    int t;
    while(p!=NULL){
        
        if(checkP(p)){
            int b = atoi(pop(st));
            int a = atoi(pop(st));
            if(strcmp(p,"+") == 0 ){
                t = a+b;
            }else if(strcmp(p,"-")==0){
                t = a-b;
            }else if(strcmp(p,"*") == 0 ){
                t = a*b;
            }else if(strcmp(p,"/") == 0){
                t = a/b;
            }
            
            char temp[MAX];
            sprintf(temp,"%d",t);
            push(st,temp);
            
        }else{
            push(st,p);
        }
        
        p = strtok(NULL," ");
    }
    cout<<"Ket qua cua bieu thuc la "<< t <<endl;
}


int main()
{
    
    
    char x[] = "10  5 + 2 * 3 /";
    suffix(x);

    return 0;
}