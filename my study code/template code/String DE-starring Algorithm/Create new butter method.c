#include <stdio.h>
#include <string.h>

#define MAX_LEN 1000

void fun(char *s) {
    int len = strlen(s);
    if (len == 0) return;

    char temp[MAX_LEN]; // 辅助数组
    int k = 0;
    
    // 1. 找头尾有效边界
    int first = 0, last = len - 1;
    while (first < len && s[first] == '*') first++;
    if (first == len) return; // 全是 '*'
    while (last >= 0 && s[last] == '*') last--;

    // 2. 拷贝头部的 '*' 
    for (int i = 0; i < first; i++) {
        temp[k++] = '*';
    }
    
    // 3. 拷贝中间的非 '*' 
    for (int i = first; i <= last; i++) {
        if (s[i] != '*') {
            temp[k++] = s[i];
        }
    }
    
    // 4. 拷贝尾部的 '*' 
    for (int i = last + 1; i < len; i++) {
        temp[k++] = '*';
    }
    
    // 5. 封口并拷回原数组
    temp[k] = '\0';
    strcpy(s, temp);
}

int main() {
    char str[] = "****A**B2C***D E1F*G@******";
    printf("before processing: %s\n", str);
    fun(str);
    printf("after processing: %s\n", str);
    return 0;
}