#include <stdio.h>
#define N 100
void shift(char str[],int k){
    int i, l = 0;
// 1. 获取长度
while (str[l] != '\0') l++;

if (l == 0) return;

// 2. 处理 k 比字符串长的情况
k = k % l; 
if (k == 0) return;

// 3. 定义一个局部反转的宏或逻辑
// 第一步：反转前 l-k 个字符
int left = 0, right = l - k - 1;
while (left < right) {
    char temp = str[left];
    str[left] = str[right];
    str[right] = temp;
    left++; right--;
}

// 第二步：反转后 k 个字符
left = l - k; 
right = l - 1;
while (left < right) {
    char temp = str[left];
    str[left] = str[right];
    str[right] = temp;
    left++; right--;
}

// 第三步：反转整个字符串
left = 0; 
right = l - 1;
while (left < right) {
    char temp = str[left];
    str[left] = str[right];
    str[right] = temp;
    left++; right--;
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
