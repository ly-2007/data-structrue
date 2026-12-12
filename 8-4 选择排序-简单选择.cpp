#include <iostream>
using namespace std;

// 简单选择排序
/*问题记录：
1.调试之后发现第二轮（i==1）时，a[8] = 1,没变。
- 问题：没有把a[i] 与 a[j] 交换，而只是交换了min和a[i]
- 解决：加个index来记录最小值的下标
*/
void SelectSort(int *a, int n) {
	for (int i = 0; i < n - 1; i++) {
		// 轮数
		int minval = a[i]; // 区间最左边
		int index = i;
		for (int j = i + 1; j < n ; j++) {
			if (minval > a[j]) {
				minval = a[j];
				index = j;
			}

		}
		if (index != i) {
			int temp = a[i];
			a[i] = a[index];
			a[index] = temp;
		}

	}
}


//堆排序
//堆是一种完全二叉树，将序列转换为完全二叉树的形式，若根总比左右孩子小，则为小根堆；反之大根堆。
//算法选择上：升序排序使用最大堆；降序排序使用最小堆
/*过程（以升序为例）
1.建堆：将无序数组调整为最大堆；
2.排序：每次将堆顶元素与末尾元素交换，将堆的规模-1，调整剩余元素为最大堆。
3.反复重建：重复该过程直到只剩一个元素。
*/
/*
在完全二叉树里，如果我们把树的节点按层序放在数组里（下标从 0 开始）：
对于任意下标为 i 的节点：
它的左孩子下标是：2 * i + 1
它的右孩子下标是：2 * i + 2
它的父节点下标是：(i - 1) / 2
*/
void HeapAdjust(int* a, int i, int n) {
	int temp = a[i];
	int child = 2 * i + 1; //左孩子
	while (child < n) {
		if (child + 1 < n && a[child] < a[child + 1]) {
			child++;
		}
		if (temp >= a[child]) {
			break;
		} else {
			a[i] = a[child];
			i = child;
			child = 2 * i + 1;
		}
	}
	a[i] = temp;
}
//主函数
void HeapSort(int* a, int n) {
	for (int i = n / 2 - 1; i >= 0; i--) {
		HeapAdjust(a, i, n);
	}
	for (int i = n - 1; i > 0; i--) {
		int tem = a[0];
		a[0] = a[i];
		a[i] = tem;
		HeapAdjust(a, 0, i);
	}
}
int main() {
	cout << "SelectSort: ";
	int a[10] = {0, 5, 8, 77, 99, 5, 99, 6, 1, 7};
	SelectSort(a, 10);
	for (int i = 0; i < 10; i++) {
		cout << a[i] << ' ';
	}
	cout << endl;

	/*   cout << "Qsort: ";
	   int b[10] = {0, 5, 8, 77, 99, 5, 99, 6, 1, 7};
	   Quicksort(b, 0, 9); // 左闭右闭
	   for (int i = 0; i < 10; i++)
	   {
	       cout << b[i] << ' ';
	   }
	   cout << endl;
	   */
}
