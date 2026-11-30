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
void visit(BiNode *a)
{
    cout << a->data << ' ';
}

// 时间复杂度均为O(n)
// 先序遍历(根左右)，BiTree一开始指向根结点
void PreOrderTraverse(BiTree T)
{
    if (T == nullptr)
        return ;
    else
    {
        visit(T);                    // d
        PreOrderTraverse(T->lchild); // l
        PreOrderTraverse(T->rchild); // r
    }
}
// 中序遍历
void InOrderTraverse(BiTree T)
{
    if (T == nullptr)
        return ;
    else
    {
        InOrderTraverse(T->lchild);
        visit(T);
        InOrderTraverse(T->rchild);
    }
}
// 后序遍历
void PostOrderTraverse(BiTree T)
{
    if (T == nullptr)
        return ;
    else
    {
        PostOrderTraverse(T->lchild);
        PostOrderTraverse(T->rchild);
        visit(T);
    }
}

// 非递归遍历 中序，左根右 栈里存指针

//这个stack 的 push和pop需要自己定义（伪代码）
bool InOrderTraverse2(BiTree T)
{   
    BiTree p = T;
    stack<BiTree> a;
    while (p || !a.empty())
    {
        if(p) {
            a.push(p);
            p = p->lchild;
        }else{
            BiNode* q = a.top();
            a.pop();
            visit(q);
            p = q->rchild;
        }
    }

    return true;
}

//二叉树层次遍历 利用队列，感觉好巧妙哇


void LevelOrder(BiNode *b){
    if(!b) return ;
    queue<BiTree> qu;
    qu.push(b);
    while(!qu.empty()){
        BiNode* p = qu.front(); //出队到p
        qu.pop();
        visit(p);
        if(p->lchild != nullptr){
            qu.push(p->lchild);
        }
        if(p->rchild != nullptr){
            qu.push(p->rchild);
        }
    }
}

int main(){
    BiNode n1{1,nullptr,nullptr}, n2{2,nullptr,nullptr}, n3{3,nullptr,nullptr};
    BiNode n4{4,nullptr,nullptr}, n5{5,nullptr,nullptr}, n6{6,nullptr,nullptr};
    n1.lchild = &n2; n1.rchild = &n3;
    n2.lchild = &n4; n2.rchild = &n5;
    n3.lchild = &n6;

    cout << "先序: "; PreOrderTraverse(&n1); cout << "\n";
    cout << "中序: "; InOrderTraverse(&n1);  cout << "\n";
    cout << "后序: "; PostOrderTraverse(&n1); cout << "\n";
    cout << "非递归中序: "; InOrderTraverse2(&n1); cout << "\n";
    cout << "层次: "; LevelOrder(&n1); cout << "\n";

    return 0;
}