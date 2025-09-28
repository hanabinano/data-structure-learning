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

int Sort_L(LinkList &L)
{//将图书按照价格降序排序
    if(L->length<=1) return 1;
    for(LNode *p=L->next;p!=NULL;p=p->next){
        for(LNode *q=p->next;q!=NULL;q=q->next){
            if(p->data.price < q->data.price || 
               (p->data.price == q->data.price && strlen(p->data.name) > strlen(q->data.name))){
                Book tmp=p->data;
                p->data=q->data;
                q->data=tmp;
            }
        }
    }
    return OK;
}
void create(LinkList &L){
    L=new LNode;
    L->next=NULL;
    L->length=0;
    LNode *tail=L;
    while(1){
        Book tmp;
       if (!(cin >> tmp.no >> tmp.name >> tmp.price)) {
            break;
        }
        if(strcmp(tmp.no,"0")==0) break;
        LNode *s=new LNode;
        s->data=tmp;
        s->next=NULL;
        tail->next=s;
        tail=s;
        L->length++;
    }
}
int main()
{
    LinkList L=NULL;
    create(L);
    Sort_L(L);

    LNode *p = L->next;
    while(p){
        cout<<p->data.no<<" "<<p->data.name<<" "<<fixed<<setprecision(2)<<p->data.price<<endl;
        p=p->next;
    }
    return 0;
}