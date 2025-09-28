#include<iostream>
#include <cstdlib>
using namespace std;
//进栈:top+1;出栈:top-1;栈空:top=-1;栈满:top=maxSize-1;
//上溢:栈满时继续进栈;下溢:栈空时继续出栈
#define maxSize 100
class Stack{
private:
    char *data;//线性表
    int size;//栈顶的大小（实际）
    int top;//栈顶位置
public:
    Stack();//构造函数
    Stack(int s);
    ~Stack();//析构函数
    void push(char x);//进栈
    char pop();//出栈
    char getTop();//取栈顶元素
    bool isEmpty();//判栈空
    bool isFull();//判栈满
    void setNull();//置空
};
Stack::Stack(){
    size=maxSize;
    top=-1;
    data=new char[size];
}//缺构造函数直接分配最大内存空间
Stack::Stack(int s){
    size=s;
    top=-1;
    data=new char[size];
}
Stack::~Stack(){
    delete []data;
}
void Stack::push(char x){
    if(isFull()) cout<<"stack is full"<<endl;
    else data[++top]=x;
}
char Stack::pop(){
    if(isEmpty()){
        cout<<"stack is empty"<<endl;
        return 0;
    }
    else return data[top--];
}
char Stack::getTop(){
    if(isEmpty()){
        cout<<"stack is empty"<<endl;
        return 0;
    }
    else return data[top];
}