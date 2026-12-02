#include<iostream>
using namespace std;

#define MAX_TREE_SIZE 100
//孩子结点
typedef struct CTNode{
    int child;
    struct CTNode *next;
}*ChildPtr;

//双亲结点--自己存储的内容 + 孩子链表的头指针
typedef struct{
    int parents;//存储双亲的数组位置
    char a;
    ChildPtr firstchild;
}CTBox;

//树结构
typedef {
    int r,n;
    CTBox nodes[MAX_TREE_SIZE];
}