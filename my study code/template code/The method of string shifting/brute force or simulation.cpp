#include <stdio.h>
#define N 100
void shift(char str[],int k){
    int i, count = 0, t, l = 0;

// 1. 自己计算字符串长度，避免缺少 <string.h> 引起的 strlen 警告
while (str[l] != '\0') {
    l++;
}

// 2. 如果字符串为空，或者不需要移动，直接返回
if (l == 0 || k <= 0) return;

// 3. 优化：如果 k 比字符串长度还长，取余数即可 (比如移10次等价于移3次)
k = k % l; 

// 4. 使用 while 循环（如果用 do-while，k=0时会导致多移一次）
while (count < k) {
    t = str[l - 1];           // 暂存最后一个字符
    for (i = l - 1; i > 0; i--) {
        str[i] = str[i - 1];  // 前面的字符整体后移一位
    }
    str[0] = t;               // 把暂存的字符放到最前面
    count++;
}
}
int main(){
    char str[N];
    int k;
    printf("please input a string:\n");
    scanf("%s", str);
    printf("please input a number:\n");
    scanf("%d", &k);
    shift(str, k);
    printf("Shifted string: %s\n", str);
    return 0;
    
}
