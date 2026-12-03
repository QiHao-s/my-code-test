#include <iostream>
#include <string>
#include <cctype>

void removeMiddleStarsInPlace(std::string& s) {
    if (s.empty()) return;

    // 找头
    size_t first = 0;
    while (first < s.length() && s[first] == '*') first++;
    if (first == s.length()) return; // 全是 '*'

    // 找尾
    size_t last = s.length() - 1;
    while (last >= 0 && s[last] == '*') last--; // 注意 last 是 size_t，如果减到0再减会变极大值，但这里前面判断了 first != s.length()，所以 last 绝不会越过 first

    // 读写指针开始覆盖中间部分
    size_t write = first;
    for (size_t read = first; read <= last; ++read) {
        if (s[read] != '*') {
            s[write++] = s[read];
        }
    }

    // 把尾巴上的 '*' 往前挪
    for (size_t read = last + 1; read < s.length(); ++read) {
        s[write++] = s[read];
    }

    // 直接改变字符串大小，自动添加 '\0'
    s.resize(write); 
}

int main() {
    std::string str = "****A**B2C***D E1F*G@******";
    std::cout << "before: " << str << "\n";
    removeMiddleStarsInPlace(str);
    std::cout << "after: " << str << "\n";
    return 0;
}