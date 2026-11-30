#include <iostream>
#include <string>
using namespace std;

typedef struct BiNode
{
    char data;
    struct BiNode *lchild, *rchild;
} BiNode, *BiTree;

bool CreateBiTree(BiTree &T); // 注意：分号绝对不能少！
// 辅助函数，用引用传递指针的指针位置
void Create(BiTree &T, const string &str, int &index)
{
    if (index >= str.length())
    {
        T = nullptr;
        return;
    }
    char ch = str[index++];
    if (ch == '#')
    {
        T = nullptr;
    }
    else
    {
        T = new BiNode;
        T->data = ch;
        Create(T->lchild,str,index);
        Create(T->rchild,str,index);
    }
}

bool CreateBiTree(BiTree &T)
{
    string str;
    cout << "please input the whole string:";
    cin >> str;
    if (str.empty())
    {
        return false;
    }
    int index = 0;
    Create(T, str, index);
    return true;
    
}

// 测试
void PreOrder(BiTree T)
{
    if (T)
    {
        cout << T->data << ' ';
        PreOrder(T->lchild);
        PreOrder(T->rchild);
    }
}

int main()
{
    BiTree T = nullptr;
    CreateBiTree(T);
    cout<<"sucess!"<<endl;
    PreOrder(T);
    cout<<endl;
    return 0;
}

