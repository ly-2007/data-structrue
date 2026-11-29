#include <iostream>
#include <stack>
#include <queue>
using namespace std;

#define TElemType int
#define MaxSize 100

typedef struct BiNode
{
    TElemType data;
    struct BiNode *lchild, *rchild; // 左右孩子指针
} BiNode, *BiTree;                  // 同时定义了tree的头指针

// 访问结点-->依需求而定
bool visit(BiNode *a)
{
    cout << a->data << ' ';
}

// 时间复杂度均为O(n)
// 先序遍历(根左右)，BiTree一开始指向根结点
bool PreOrderTraverse(BiTree T)
{
    if (T == nullptr)
        return true;
    else
    {
        visit(T);                    // d
        PreOrderTraverse(T->lchild); // l
        PreOrderTraverse(T->rchild); // r
    }
}
// 中序遍历
bool InOrderTraverse(BiTree T)
{
    if (T == nullptr)
        return true;
    else
    {
        InOrderTraverse(T->lchild);
        visit(T);
        InOrderTraverse(T->rchild);
    }
}
// 后序遍历
bool PostOrderTraverse(BiTree T)
{
    if (T == nullptr)
        return true;
    else
    {
        PostOrderTraverse(T->lchild);
        PostOrderTraverse(T->rchild);
        visit(T);
    }
}

// 非递归遍历 中序，左根右

//这个stack 的 push和pop需要自己定义（伪代码）
bool InOrderTraverse(BiTree T)
{   
    BiTree p = T;
    stack<BiNode> a;
    while (p || !a.empty())
    {
        if(p) {
            a.push(T);
            p = p->lchild;
        }else{
            BiNode q = a.pop();
            visit(q);
            p = q->rchild;
        }
    }

    return true;
}

//二叉树层次遍历 利用队列，感觉好巧妙哇
//使用队列类型定义：
typedef struct{
    BiNode data[MaxSize];
    int front,rear; //队头和队尾指针
}SqQueue;

void LevelOrder(BiNode *b){
    BiNode *p;
    SqQueue *qu;
    InitQueue(qu);
    enQueue(qu,b);//将根结点b入队
    while(!QueueEmpty(qu)){
        deQueue(qu,p); //出队到p
        visit(p);
        if(p->lchild != nullptr){
            enQueue(qu,p->lchild);
        }
        if(p->rchild != nullptr){
            enQueue(qu,p->rchild);
        }
    }
}