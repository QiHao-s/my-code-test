#include <stdio.h>
#include <string.h>

void fun(char *s) {
    if (s == NULL || *s == '\0') return;

    int len = strlen(s);
    int first = 0;
    int last = len - 1;

    // 1. 确定有效字符的边界
    while (first < len && s[first] == '*') first++;
    if (first == len) return; // 全是 '*'
    while (last >= 0 && s[last] == '*') last--;

    // 2. 压缩中间的有效字符（跳过中间的 '*'）
    int write = first;
    int read = first;

    while (read <= last) {
        if (s[read] != '*') {
            s[write++] = s[read];
        }
        read++;
    }

    // 3. 搬运尾部的 '*' 和 '\0'
    // 此时 read 刚好是原字符串中尾部 '*' 的起点
    while (read < len) {
        s[write++] = s[read++];
    }
    s[write] = '\0';
}

int main() {
    char str[] = "****A**B2C***D E1F*G@******";
    printf("处理前: %s\n", str);
    fun(str);
    printf("处理后: %s\n", str);
    return 0;
}