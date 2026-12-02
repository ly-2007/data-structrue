//Threaded Binary Tree
#include <iostream>
using namespace std;
//有孩子--0，无孩子--1
typedef struct BiThrNode{
    int data;
    struct BiThrNode *rchild,*lchild;
    int rtag,ltag;
}BiThrNode,*BiThrTree;

//全局前驱指针
BiThrNode *pre = nullptr;

//中序线索化（递归）
void InThreading(BiThrNode *p){
    if(p == nullptr) return ;
    InThreading(p->lchild);
    if(!p->lchild){ //左空->前驱线索
        p->ltag = 1;
        p->lchild = pre;
    }
    //前驱右空->后继线索
    if(pre != nullptr && pre->rchild == nullptr;){
        pre->rtag = 1;
        pre->rchild = p;
    }
    pre = p; //更新前驱
    InThreading(p->rchild);//右
}

//建立带头结点的中序线索树
void InOrderThreading(BiThr)
int main(){



    return 0;
}