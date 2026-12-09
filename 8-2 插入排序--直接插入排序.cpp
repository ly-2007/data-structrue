#include <iostream>
#include <vector>
using namespace std;

// 插入排序按照【找顺序的方法】分为三种：①顺序法---直接插入排序；②二分法---二分插入排序；③缩小增量---希尔排序
void Insertsort1(vector<int>& goal)
{
    int sz = goal.size();
    for(int i = 1;i<sz;i++){ //i指向正在‘待排’的元素下标
        int key = goal[i];
        int j = i-1;
        while(j >= 0 && goal[j] >key){
            goal[j+1] = goal[j];
            j--;
        }
        goal[j+1] = key;
    }
}
//
int main()
{
}