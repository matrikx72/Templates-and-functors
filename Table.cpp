#include <iostream>
#include <vector>
#include <utility>  

template <typename T>
class table {
public:
    table(size_t rows, size_t cols)
        : rows_(rows), cols_(cols), data_(rows, std::vector<T>(cols)) {
    }

    std::vector<T>& operator[](size_t row) {
        return data_[row];
    }

    const std::vector<T>& operator[](size_t row) const {
        return data_[row];
    }

    std::pair<size_t, size_t> Size() const {
        return { rows_, cols_ };
    }

private:
    size_t rows_;
    size_t cols_;
    std::vector<std::vector<T>> data_;
};

int main() {
    table<int> test(2, 3);
    test[0][0] = 4;
    std::cout << test[0][0] << std::endl; 

    auto sz = test.Size();
    std::cout << "rows=" << sz.first << " cols=" << sz.second << std::endl;

    return 0;
}