#include<iostream>
#include<string.h>
#include<iomanip>
#define OK 1
#define ERROR 0
#define OVERFLOW -2
using namespace std;
typedef struct
{//图书信息定义
    char no[20];    //图书ISBN
    char name[50];   //图书名字
    float price;   //图书价格
}Book;
typedef struct LNode
{//图书信息表的链式存储结构
    Book data;    	   //结点的数据域
    int length;       //链表的表长，即图书表中图书个数
    struct LNode *next; //指针域
}LNode,*LinkList;
int DupRemoval_L(LinkList &L)
{//图书去重
    if (L==NULL)return ERROR;
    if (L->next==NULL)return OK;
    for (LNode *p=L->next;p!=NULL;p= p->next) {
        LNode *prev=p;
        LNode *q=p->next;
        while (q!=NULL) {
            if (strcmp(q->data.no, p->data.no)== 0) {
                prev->next=q->next;
                delete q;
                q=prev->next;
                L->length--;
            } else {
                prev=q;
                q=q->next;
            }
        }
    }
    return OK;
}
