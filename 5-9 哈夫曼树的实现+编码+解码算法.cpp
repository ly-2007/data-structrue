#include<iostream>
#include<climits>
#include<cstring>
using namespace std;

//定义结点类型
typedef struct{
    int weight;
    int parent,lch,rch;
    void init(int a,int b,int c){
        weight = a;
        parent = 0;
        lch = b;
        rch = c;
    }
}HTNode,*HuffmanTree;


//构造哈夫曼树---哈夫曼算法

//从1~(i-1)中找parent == 0的两个最小的元素的下标
void Select(HuffmanTree HT,int n,int &min1,int &min2){
    min1 = 0,min2 = 0;
    int w1 = INT_MAX,w2 = INT_MAX;
    for(int i = 1;i<=n;i++){
        if(HT[i].parent != 0 ) continue;
        if(HT[i].weight < w1){
            //原来的最小变成第二小
            w2 = w1;
            min2 = min1;
            w1 = HT[i].weight;
            min1 = i;
        }else if(HT[i].weight < w2){
            w2 = HT[i].weight;
            min2 = i;
        }
    }
}
void CreateHuffmanTree(HuffmanTree &HT,int n){
    if(n <= 1) return ;
    int m = 2*n-1;//数组一共2n-1个元素,不使用0下标，数组大小为2n
    HT = new HTNode[m+1];
    for(int i = 1;i<=m;i++){
        HT[i].lch = 0;
        HT[i].rch = 0;
        HT[i].parent = 0;
    }
    for(int i = 1;i<=n;i++){
        cin>>HT[i].weight;//输入前n个元素的weight值
    }
    //初始化已完成，接下来开始构造
    for(int i = n+1;i<=m;i++){//1-n是初始的根结点，现在从n+1到2n是需要整合的结点
        int s1,s2;
        Select(HT,i-1,s1,s2);//通过函数把min的下标传给s1和s2
        HT[s1].parent = i;
        HT[s2].parent = i; //也即从F中删除s1和s2，之后在select函数中不考虑
        HT[i].lch = s1;
        HT[i].rch = s2;
        HT[i].weight = HT[s1].weight + HT[s2].weight;
    }
}
 
//哈夫曼编码算法
typedef char **HuffmanCode;
void CreateHuffmanCode(HuffmanTree HT,HuffmanCode &HC,int n){
    //从叶子到根逆向求每个字符的哈夫曼编码，存储在编码表HC中
    HC = new char*[n+1]; //分配n个字符编码的头指针矢量
    char *cd = new char[n];   //分配临时存放编码的动态数组空间
    cd[n-1] = '\0'; //编码结束符
    
    for(int i = 1;i<=n;i++){
        int start = n-1;
        int c = i;
        int f = HT[i].parent;
        while(f != 0){
            --start;
            if(HT[f].lch == c) cd[start] = '0';
            else cd[start] = '1';
            c = f;
            f = HT[f].parent;
        }
        HC[i] = new char[n-start];
        strcpy(HC[i],&cd[start]);
    }
    delete[] cd;
}


int main(){
    int n;
    cin>>n;
    HuffmanTree H = nullptr;
    CreateHuffmanTree(H,n);
    int m = 2*n-1;
    for(int i = 1;i<= m;i++){
        cout << i << ": w=" << H[i].weight
             << " p=" << H[i].parent
             << " l=" << H[i].lch
             << " r=" << H[i].rch << endl;
    }
    delete []H;
    return 0;
}