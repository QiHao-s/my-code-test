#include <iostream>
#include <string>
#include <algorithm>

std::string removeMiddleStarsModern(std::string s) {
    size_t first = s.find_first_not_of('*');
    if (first == std::string::npos) return s;
    size_t last = s.find_last_not_of('*');

    // 拿到中间部分的迭代器范围
    auto begin_it = s.begin() + first;
    auto end_it = s.begin() + last + 1;

    // C++20 的 std::erase 可以直接传迭代器范围删除特定字符
    // 但实际上我们要保留头尾，所以还是要把中间子串拿出来操作
    std::string middle(begin_it, end_it);
    std::erase(middle, '*'); // C++20 魔法，直接删掉所有的 '*'

    return s.substr(0, first) + middle + s.substr(last + 1);
}

int main() {
    std::string str = "****A**B2C***D E1F*G@******";
    std::cout << "before: " << str << "\n";
    std::cout << "after: " << removeMiddleStarsModern(str) << "\n";
    return 0;
}