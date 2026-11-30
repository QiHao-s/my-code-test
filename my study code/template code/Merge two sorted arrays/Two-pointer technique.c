#include <stdio.h>
#define M 100
#define N 50

void fun(int a[], int b[], int c[], int m, int n) {
    int i = 0, j = 0, k = 0;
    
    // 1. 双指针比较，较小的先放入 c
    while (i < m && j < n) {
        if (a[i] > b[j]) {
            c[k++] = b[j++];
        } else {
            c[k++] = a[i++];
        }
    }
    
    // 2. 如果 a 有剩余，直接追加到 c
    while (i < m) {
        c[k++] = a[i++];
    }
    
    // 3. 如果 b 有剩余，直接追加到 c
    while (j < n) {
        c[k++] = b[j++];
    }
}

int main() {
    int a[M], b[N];
    int c[M + N]; // 【注意】这里必须是 M+N，防止越界
    int m, n, i;
    
    // 输入 a 数组
    scanf("%d", &m);
    for (i = 0; i < m; i++) scanf("%d", &a[i]);
    
    // 输入 b 数组
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &b[i]);
    
    // 调用合并函数
    fun(a, b, c, m, n);
    
    // 输出合并后的结果
    for (i = 0; i < m + n; i++) {
        printf("%d ", c[i]);
    }
    printf("\n");
    
    return 0;
}