#include <stdio.h>
#include <stdlib.h> // 引入 qsort 需要的头文件

#define M 100
#define N 50

// qsort 需要的比较函数（升序）
int compare(const void *p1, const void *p2) {
    int a = *(int*)p1;
    int b = *(int*)p2;
    return a - b; 
}

void fun(int a[], int b[], int c[], int m, int n) {
    int k = 0;
    
    // 1. 把 a 的所有元素放进 c
    for (int i = 0; i < m; i++) {
        c[k++] = a[i];
    }
    
    // 2. 把 b 的所有元素紧跟其后放进 c
    for (int j = 0; j < n; j++) {
        c[k++] = b[j];
    }
    
    // 3. 对 c 整体进行排序 (第一个参数:数组, 第二个:元素个数, 第三个:单个元素大小, 第四个:比较规则)
    qsort(c, m + n, sizeof(int), compare);
}

int main() {
    int a[M], b[N];
    int c[M + N]; 
    int m, n, i;
    
    scanf("%d", &m);
    for (i = 0; i < m; i++) scanf("%d", &a[i]);
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &b[i]);
    
    fun(a, b, c, m, n);
    
    for (i = 0; i < m + n; i++) printf("%d ", c[i]);
    printf("\n");
    
    return 0;
}