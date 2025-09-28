#include<iostream>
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
int Input_L(LinkList &L)
{//链表的输入（按要求逆序存储）
    int n;
    if (!(cin >> n)) return ERROR;
    L = new LNode;
    L->next = NULL;
    L->length = 0;

    for (int i=0; i<n; ++i) {
        Book tmp;
        if (!(cin>>tmp.no >> tmp.name >>tmp.price)){
            break;
        }
        LNode *s=new LNode;
        s->data=tmp;
        s->next=L->next;
        L->next=s;
        L->length++;
    }
    return OK;
}
int main()
{
    LinkList L=NULL;
    Input_L(L);
    cout << L->length << endl;
    LNode *p = L->next;
    while(p){
        cout<<p->data.no<<" "<<p->data.name<<" "<<fixed<<setprecision(2)<<p->data.price<<endl;
        p=p->next;
    }

    return 0;
}