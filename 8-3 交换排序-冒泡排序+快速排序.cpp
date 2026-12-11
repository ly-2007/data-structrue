/*今天在使用vscode的时候发现程序无法运行，尽管代码是对的，才知道，原来文件命名需要加.cpp
因为平时都有加，就没当回事，今天忘记了，就报错了。长知识*/
// 省点空间，两个算法放在一个文件

#include <iostream>
using namespace std;

void Bubblesort(int *a, int n)
{
    for (int i = 0; i < n - 1; i++)
    {                 // 只需要进行n-1次“冒泡”
        int flag = 0; // 一个提升效率的法宝：要是没有交换，flag就是0，就可以直接结束了
        for (int j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                int temp = a[j + 1];
                a[j + 1] = a[j];
                a[j] = temp;
                flag = 1;
            }
        }
        if (flag == 0)
        {
            break;
        }
    }
}
// 反而是初始顺序越乱越好
int Partition(int *a, int left, int right)
{ // 核心划分函数，将数组调整，并返回基准值最终下标
    int target = a[left];//基准
    while (left < right)
    {
        while(right > left && a[right] >= target){
            right --;
        }
        a[left] = a[right];
        while (right > left && a[left] <= target)
        {
            left++;
        }
        a[right] = a[left];
    }
    a[left] = target;
    return left;
}
void Quicksort(int *a, int left, int right)
{
    if (left < right)
    {
        int pivotloc = Partition(a, left, right);
        Quicksort(a, left, pivotloc - 1);
        Quicksort(a, pivotloc + 1, right);
    }
}

int main()
{
    cout << "bubble sort: ";
    int a[10] = {0, 5, 8, 77, 99, 5, 99, 6, 1, 7};
    Bubblesort(a, 10);
    for (int i = 0; i < 10; i++)
    {
        cout << a[i] << ' ';
    }
    cout << endl;

    cout << "Qsort: ";
    int b[10] = {0, 5, 8, 77, 99, 5, 99, 6, 1, 7};
    Quicksort(b, 0, 9); // 左闭右闭
    for (int i = 0; i < 10; i++)
    {
        cout << b[i] << ' ';
    }
    cout << endl;
}