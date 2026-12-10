#include <iostream>
#include <vector>
using namespace std;

// 插入排序按照【找顺序的方法】分为三种：①顺序法---直接插入排序；②二分法---二分插入排序；③缩小增量---希尔排序

// ①直接插入排序
void Insertsort1(int* a,int n)
{
    for (int i = 1; i < n; i++)
    { // i指向正在‘待排’的元素下标
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

// ②折半插入排序
void Insertsort2(int* a,int n)
{
    for (int i = 1; i < n; i++)
    {
        int target = a[i];

        int left = 0, right = i - 1; 
        while (left <= right) //左闭右闭
        {
            int mid = left + (right - left) / 2;
            if (a[mid] > target)
            {
                right = mid-1;
            }
            else
            {
                left = mid+1;
            }
        }
        //循环结束时，left > right，插在right与left之间
        for(int j = i-1;j>=right;j--){
            a[j+1] = a[j];
        }
        a[right] = target;
    }
}

//③希尔排序---对直接插入排序的优化---是一种不稳定的排序算法
//先把整个数组分割成若干子序列，分别直接插入排序，后对全体进行一次直接插入排序
//将直接插入排序中的所有步长1改为gap

void ShellSort(int* a,int n){ //数组a 以及 数组长度n
    //每次缩小一半，或者可以使用其他序列，eg. gap = gap/3+1; 
   for(int gap = n/2;gap > 0;gap /= 2){
    //i从gap开始，因为每个分组的前gap个元素是各组的第一个，默认有序
    //这部分其实就是直接插入算法，将 1 替换成gap
        for(int i = gap;i<n;i++){
                int target = a[i];
                int j = i - gap;
                while(j >= 0 && a[j] > target){
                    a[j+gap] = a[j];
                    j -= gap;
                }
                a[j + gap] = target;
        }
   }
} 

int main()
{
}