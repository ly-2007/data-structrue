#include<iostream>
using namespace std;

//定义结点类型
typedef struct{
    int weight;
    int parent,ich,rch;
    void init(int a,int b,int c){
        weight = a;
        ich = b;
        rch = c;
    }
}HTNode,*HuffmanTree;

//定义树类型---哈夫曼树中共2n-1个结点，不适用0下标，数组大小为2n

 
int main(){
    HuffmanTree H;

    return 0;
}