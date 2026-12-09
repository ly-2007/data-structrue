#include<iostream>
#include<string>
using namespace std;

//存储结构---记录序列以顺序表存储
#define MAXSIZE 20
typedef int KeyType;
typedef string InfoType;

typedef struct{ //定义每个记录（数据结构）的结构
    KeyType key;
    InfoType otherinfo;
}RedType;

typedef struct{ 
    RedType r[MAXSIZE + 1]; //r[0] 一般作哨兵/缓冲区
    int length;
}SqList;


/*基本思想：每步将一个待排序的对象，按其关键码大小，插入到前面已经排好序的一组对象的适当位置上，直到对象全部插入为止*/
/*在有序序列中插入一个元素，保持序列有序，有序长度不断增加*/

int main(){
    
}