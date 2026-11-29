#include <stdio.h>
#define N 100
void shift(char str[],int k){
    int i, l = 0;
char temp[100]; // 借用辅助空间

while (str[l] != '\0') l++;
if (l == 0) return;
k = k % l;
if (k == 0) return;

// 先把后面 k 个字符放到 temp 开头
int index = 0;
for (i = l - k; i < l; i++) {
    temp[index++] = str[i];
}

// 再把前面 l-k 个字符放到 temp 后面
for (i = 0; i < l - k; i++) {
    temp[index++] = str[i];
}

// 加上字符串结束符
temp[index] = '\0';

// 把 temp 的内容复制回 str 中
for (i = 0; i <= l; i++) { 
    str[i] = temp[i];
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
