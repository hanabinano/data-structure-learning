#include<iostream>
#include <cstdlib> //包含malloc的声明
using namespace std;

typedef int DataType; //定义DataType为int类型

typedef struct node{
    DataType data;
    struct node *next;
}Node,*Link;//Link为指向Node类型的指针
//p=(Link)malloc(sizeof(Node));//分配一个Node类型的空间,用malloc计算大小
//引用->.等价于(*p).data 

void displayNode(Link head){
    Link p = head->next;
    while(p!=NULL){
        printf("%d",p->data);
        p=p->next;
    }
}
int queryNode(Link head,DataType x){
    Link p = head->next;
    int i=1;
    while(p!=NULL&&p->data!=x){
        p=p->next;
        i++;
    }
    if(p==NULL) return 0;
    else return i;
}
void insertNode(Link head,DataType x,int i){
    Link p = head;
    int j=0;
    while(p!=NULL&&j<i-1){
        p=p->next;
        j++;
    }
    if(p==NULL) printf("插入位置不合法");
    else{
        Link s = (Link)malloc(sizeof(Node));
        s->data=x;
        s->next=p->next;
        p->next=s;
    }
}