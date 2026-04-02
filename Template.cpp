#include <iostream>
#include <vector>

template <typename T>
T sqr(const T& x) {
    return x * x;
}

template <typename T>
std::vector<T> sqr(const std::vector<T>& v) {
    std::vector<T> result;
    result.reserve(v.size());
    for (const auto& x : v) {
        result.push_back(x * x);  
    }
    return result;
}

int main() {
    int a = 4;
    std::cout << sqr(a) << std::endl; 

    std::vector<int> v = { -1, 4, 8 };
    auto r = sqr(v);
    for (size_t i = 0; i < r.size(); ++i) {
        std::cout << r[i];
        if (i + 1 != r.size()) std::cout << ", ";
    }
    std::cout << std::endl; 
}