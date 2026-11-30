#include <iostream>
#include <string>
using namespace std;

typedef struct BiNode{
    char data;
    struct BiNode *lchild,*rchild;
}BiNode,*BiTree;


void Copy(BiTree T,BiTree &NewT){
    if(T == nullptr){//空树
        NewT = nullptr;
    }else{
        NewT = new BiNode;
        NewT->data = T->data;
        Copy(T->lchild,NewT->lchild);
        Copy(T->rchild,NewT->rchild);
    }
}

//计算二叉树深度
 int Depth(BiTree T){
    if(T == nullptr) return 0;
    else{
        int m = Depth(T->lchild);
        int n = Depth(T->rchild);
        if(m>n) return (m+1);
        else return (n+1);
    }
 } 

 //计算节点总数
int NodeCount(BiTree T) {
    if(T == nullptr) return 0;
    else{
        return (NodeCount(T->lchild)+NodeCount(T->rchild)+1);
    }
 }
 //计算叶子节点,可以多看看,体会一下
 int LeadCount(BiTree T){
    if(T == nullptr) return 0;
    if(!T->lchild && !T->rchild) return 1;
    else return LeadCount(T->lchild)+LeadCount(T->rchild);
 }
int main(){


    return 0;
}