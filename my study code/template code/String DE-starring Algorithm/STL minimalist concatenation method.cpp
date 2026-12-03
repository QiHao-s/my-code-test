#include <iostream>
#include <string>
#include <algorithm> // 包含 std::remove

std::string removeMiddleStars(std::string s) {
    // 1. 找到左边第一个不是 '*' 的字符位置
    size_t first = s.find_first_not_of('*');
    if (first == std::string::npos) return s; // 全是 '*'，直接返回

    // 2. 找到右边最后一个不是 '*' 的字符位置
    size_t last = s.find_last_not_of('*');

    // 3. 提取中间的部分并剔除其中的 '*'
    std::string middle = s.substr(first, last - first + 1);
    // std::remove 将非 '*' 的字符移到前面，并返回新的逻辑结尾，erase 删除尾部垃圾字符
    middle.erase(std::remove(middle.begin(), middle.end(), '*'), middle.end());

    // 4. 拼接：左边全 '*' + 中间清理后的部分 + 右边全 '*'
    return s.substr(0, first) + middle + s.substr(last + 1);
}

int main() {
    std::string str = "****A**B2C***D E1F*G@******";
    std::cout << "before: " << str << "\n";
    std::cout << "after: " << removeMiddleStars(str) << "\n";
    return 0;
}